#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define CROSSING_SCRIPTS_PROTOEDITORDATA_TESTBASE__CTOR_OFFSET UNITYSDK_OFFSET(0xAD6E620)

namespace Crossing::Scripts::ProtoEditorData
{
	inline static constexpr unsigned int TestBase_TypeDefinitionIndex = 5058;

	class TestBase : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CROSSING_SCRIPTS_PROTOEDITORDATA_TESTBASE__CTOR_OFFSET))(this);
		}
	};
}
