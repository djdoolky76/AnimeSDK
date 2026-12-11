#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Crossing/Scripts/ProtoEditorData/TestBase.h"

#define CROSSING_SCRIPTS_PROTOEDITORDATA_TESTA__CTOR_OFFSET UNITYSDK_OFFSET(0xA4E5670)

namespace Crossing::Scripts::ProtoEditorData
{
	inline static constexpr unsigned int TestA_TypeDefinitionIndex = 25134;

	class TestA : public ::Crossing::Scripts::ProtoEditorData::TestBase
	{
	public:
		::System::Int32 A; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CROSSING_SCRIPTS_PROTOEDITORDATA_TESTA__CTOR_OFFSET))(this);
		}
	};
}
