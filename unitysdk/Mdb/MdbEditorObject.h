#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Action; }

#define MDB_MDBEDITOROBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x83B6330)

namespace Mdb
{
	inline static constexpr unsigned int MdbEditorObject_TypeDefinitionIndex = 46003;

	class MdbEditorObject : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Action* OnDataApplied; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBEDITOROBJECT__CTOR_OFFSET))(this);
		}
	};
}
