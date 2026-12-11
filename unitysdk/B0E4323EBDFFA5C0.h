#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/PlantWaterStatus.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/PlantType.h"

class F92C9619F097F934;
namespace Proto { class EntityData; }
namespace Proto { class TreeInfo; }

#define B0E4323EBDFFA5C0_B4F1895D83E654F9_OFFSET UNITYSDK_OFFSET(0xAC10760)
#define B0E4323EBDFFA5C0__CTOR_OFFSET UNITYSDK_OFFSET(0xAC10750)

inline static constexpr unsigned int B0E4323EBDFFA5C0_TypeDefinitionIndex = 4517;

class B0E4323EBDFFA5C0 : public ::System::Object
{
public:
	::Proto::TreeInfo* E9838F1D5F5896FA; // 0x10
	::F92C9619F097F934* FBE0E4A4CBFBE56C; // 0x18
	::System::Boolean AF45AFA7BA7A4854; // 0x20
	::System::Byte _padding0[0x3];
	::Proto::PlantWaterStatus E2B668C15DDF96D4; // 0x24
	::miHoYo::HYG::PlantType AA0255504229C733; // 0x28
	::System::UInt32 A798D77589A1327C; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B0E4323EBDFFA5C0__CTOR_OFFSET))(this);
	}

	::System::Void B4F1895D83E654F9(::Proto::EntityData* F6F32CF7A4B970B5)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::EntityData*))((::PBYTE)hIl2Cpp + B0E4323EBDFFA5C0_B4F1895D83E654F9_OFFSET))(this, F6F32CF7A4B970B5);
	}
};
