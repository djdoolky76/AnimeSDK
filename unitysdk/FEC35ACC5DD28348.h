#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG { class PackageStampInfo; }

#define FEC35ACC5DD28348_A35A30BA296B0290_OFFSET UNITYSDK_OFFSET(0xCA02070)
#define FEC35ACC5DD28348_B2225A49A93CAA91_OFFSET UNITYSDK_OFFSET(0xCA020A0)
#define FEC35ACC5DD28348_F86103CA4AA7A157_OFFSET UNITYSDK_OFFSET(0xCA020D0)
#define FEC35ACC5DD28348_FD8CBFFB0B7DFC51_OFFSET UNITYSDK_OFFSET(0xCA01FD0)

inline static constexpr unsigned int FEC35ACC5DD28348_TypeDefinitionIndex = 15219;

class FEC35ACC5DD28348 : public ::System::Object
{
public:
	static ::miHoYo::HYG::PackageStampInfo** StaticGet_B8EC414A3753FB29()
	{
		return (::miHoYo::HYG::PackageStampInfo**)Il2CppClass::FromTypeDefinitionIndex(FEC35ACC5DD28348_TypeDefinitionIndex)->GetStaticField(0xFF20, 2);
	}
	// static const ::System::String* BCEE8A901256FEEB; // 0x0

	static ::System::String* FD8CBFFB0B7DFC51()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + FEC35ACC5DD28348_FD8CBFFB0B7DFC51_OFFSET))();
	}

	static ::System::String* A35A30BA296B0290()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + FEC35ACC5DD28348_A35A30BA296B0290_OFFSET))();
	}

	static ::miHoYo::HYG::PackageStampInfo* B2225A49A93CAA91()
	{
		return ((::miHoYo::HYG::PackageStampInfo*(*)())((::PBYTE)hIl2Cpp + FEC35ACC5DD28348_B2225A49A93CAA91_OFFSET))();
	}

	static ::miHoYo::HYG::PackageStampInfo* F86103CA4AA7A157()
	{
		return ((::miHoYo::HYG::PackageStampInfo*(*)())((::PBYTE)hIl2Cpp + FEC35ACC5DD28348_F86103CA4AA7A157_OFFSET))();
	}
};
