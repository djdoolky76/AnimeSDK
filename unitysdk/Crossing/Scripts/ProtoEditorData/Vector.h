#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CROSSING_SCRIPTS_PROTOEDITORDATA_VECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xA2266E0)

namespace Crossing::Scripts::ProtoEditorData
{
	inline static constexpr unsigned int Vector_TypeDefinitionIndex = 24244;

	class Vector : public ::System::Object
	{
	public:
		::System::Single y; // 0x10
		::System::Single z; // 0x14
		::System::Single x; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CROSSING_SCRIPTS_PROTOEDITORDATA_VECTOR__CTOR_OFFSET))(this);
		}
	};
}
