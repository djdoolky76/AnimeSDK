#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Crossing/Scripts/ProtoEditorData/TestBase.h"

#define CROSSING_SCRIPTS_PROTOEDITORDATA_TESTB__CTOR_OFFSET UNITYSDK_OFFSET(0xCC5B890)

namespace Crossing::Scripts::ProtoEditorData
{
	inline static constexpr unsigned int TestB_TypeDefinitionIndex = 15774;

	class TestB : public ::Crossing::Scripts::ProtoEditorData::TestBase
	{
	public:
		::System::Int32 B; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CROSSING_SCRIPTS_PROTOEDITORDATA_TESTB__CTOR_OFFSET))(this);
		}
	};
}
