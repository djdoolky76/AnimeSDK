#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OHEECHNKHMG;
namespace System { class String; }

#define CJLGAHPBMNL_PBPFHPDAJND_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x199E8260)
#define CJLGAHPBMNL_PBPFHPDAJND_JCDGCJKFICG_OFFSET UNITYSDK_OFFSET(0x199E81E0)
#define CJLGAHPBMNL_PBPFHPDAJND_MICOIBAAAME_OFFSET UNITYSDK_OFFSET(0x199E82A0)
#define CJLGAHPBMNL_PBPFHPDAJND_TOSTRING_OFFSET UNITYSDK_OFFSET(0x199E7DF0)
#define CJLGAHPBMNL_PBPFHPDAJND__CTOR_OFFSET UNITYSDK_OFFSET(0x199E81D0)

inline static constexpr unsigned int CJLGAHPBMNL_PBPFHPDAJND_TypeDefinitionIndex = 53371;

class CJLGAHPBMNL_PBPFHPDAJND : public ::System::Object
{
public:
	::System::UInt32 POEGBGEFHLK; // 0x10
	::System::Int32 LEAOGNCHKHG; // 0x14
	::System::UInt32 IFANLFAIEJC; // 0x18
	::System::UInt32 EIDIGDDKFGD; // 0x1C
	::System::Boolean DMMGDODPOHK; // 0x20
	::System::Byte _padding0[0x3];
	::System::UInt32 JDJHONKJOHM; // 0x24
	::System::UInt32 LCGBMHCBPNF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLGAHPBMNL_PBPFHPDAJND__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLGAHPBMNL_PBPFHPDAJND_TOSTRING_OFFSET))(this);
	}

	::System::Void JCDGCJKFICG(::OHEECHNKHMG* PAAPPMBCCIC)
	{
		return ((::System::Void(*)(::PVOID, ::OHEECHNKHMG*))((::PBYTE)hIl2Cpp + CJLGAHPBMNL_PBPFHPDAJND_JCDGCJKFICG_OFFSET))(this, PAAPPMBCCIC);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CJLGAHPBMNL_PBPFHPDAJND_BAFJFFOCDAC_OFFSET))(this);
	}

	::System::Void MICOIBAAAME(::OHEECHNKHMG* PAAPPMBCCIC)
	{
		return ((::System::Void(*)(::PVOID, ::OHEECHNKHMG*))((::PBYTE)hIl2Cpp + CJLGAHPBMNL_PBPFHPDAJND_MICOIBAAAME_OFFSET))(this, PAAPPMBCCIC);
	}
};
