#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define MDB_MDBCOLLIDER_COPYPARAMETERS_OFFSET UNITYSDK_OFFSET(0xDD1FC20)
#define MDB_MDBCOLLIDER_GETTYPENAME_OFFSET UNITYSDK_OFFSET(0xDD1FC90)
#define MDB_MDBCOLLIDER__CTOR_OFFSET UNITYSDK_OFFSET(0xDD1FD00)

namespace Mdb
{
	inline static constexpr unsigned int MdbCollider_TypeDefinitionIndex = 100842;

	class MdbCollider : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Vector3 norm; // 0x18
		::System::Boolean isGlobal; // 0x24
		::System::Byte _padding0[0x3];
		::System::String* boneName; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBCOLLIDER__CTOR_OFFSET))(this);
		}

		::System::Void CopyParameters(::Mdb::MdbCollider* Obj)
		{
			return ((::System::Void(*)(::PVOID, ::Mdb::MdbCollider*))((::PBYTE)hIl2Cpp + MDB_MDBCOLLIDER_COPYPARAMETERS_OFFSET))(this, Obj);
		}

		::System::String* GetTypeName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDB_MDBCOLLIDER_GETTYPENAME_OFFSET))(this);
		}
	};
}
