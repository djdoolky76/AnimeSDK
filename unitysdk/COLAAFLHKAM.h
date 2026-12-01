#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HJHDHIOGGAI.h"

#define COLAAFLHKAM_EAEJNPPEELA_OFFSET UNITYSDK_OFFSET(0x17BEC710)
#define COLAAFLHKAM_KNGGFBIANFE_OFFSET UNITYSDK_OFFSET(0x17BEC840)
#define COLAAFLHKAM_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x17BEC7A0)
#define COLAAFLHKAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x17BEC690)
#define COLAAFLHKAM__CTOR_OFFSET UNITYSDK_OFFSET(0x17BEC700)

inline static constexpr unsigned int COLAAFLHKAM_TypeDefinitionIndex = 60448;

class COLAAFLHKAM : public ::HJHDHIOGGAI
{
public:
	// static const ::System::UInt16 PPIBABEELMD = 0xFD; // 0x0
	::System::UInt32 KGGKHOOABGB; // 0x20
	::System::UInt32 EJEDNMHCAJM; // 0x24

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + COLAAFLHKAM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COLAAFLHKAM__CTOR_OFFSET))(this);
	}

	::System::Void EAEJNPPEELA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COLAAFLHKAM_EAEJNPPEELA_OFFSET))(this);
	}

	::System::Void PJPMNEMEHCJ(::System::UInt32 PLFHJGJKELH, ::System::UInt32 EJEDNMHCAJM, ::System::UInt32 KGGKHOOABGB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + COLAAFLHKAM_PJPMNEMEHCJ_OFFSET))(this, PLFHJGJKELH, EJEDNMHCAJM, KGGKHOOABGB);
	}

	::System::Void KNGGFBIANFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + COLAAFLHKAM_KNGGFBIANFE_OFFSET))(this);
	}
};
