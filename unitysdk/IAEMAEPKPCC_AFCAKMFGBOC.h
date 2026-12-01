#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ReadOnlySpan_1_F48FB86071006F3E.h"

#define IAEMAEPKPCC_AFCAKMFGBOC_FCBIGJNHFPN_OFFSET UNITYSDK_OFFSET(0x174004B0)
#define IAEMAEPKPCC_AFCAKMFGBOC__CCTOR_OFFSET UNITYSDK_OFFSET(0x17400520)
#define IAEMAEPKPCC_AFCAKMFGBOC__CTOR_OFFSET UNITYSDK_OFFSET(0x17400510)

inline static constexpr unsigned int IAEMAEPKPCC_AFCAKMFGBOC_TypeDefinitionIndex = 66481;

class IAEMAEPKPCC_AFCAKMFGBOC : public ::System::Object
{
public:
	static ::IAEMAEPKPCC_AFCAKMFGBOC** StaticGet_IPOGONNLEIC()
	{
		return (::IAEMAEPKPCC_AFCAKMFGBOC**)Il2CppClass::FromTypeDefinitionIndex(IAEMAEPKPCC_AFCAKMFGBOC_TypeDefinitionIndex)->GetStaticField(0x48C70);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IAEMAEPKPCC_AFCAKMFGBOC__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IAEMAEPKPCC_AFCAKMFGBOC__CCTOR_OFFSET))();
	}

	::System::Void FCBIGJNHFPN(::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte> JEPEBOANLLG)
	{
		return ((::System::Void(*)(::PVOID, ::System::ReadOnlySpan_1_F48FB86071006F3E<::System::Byte>))((::PBYTE)hIl2Cpp + IAEMAEPKPCC_AFCAKMFGBOC_FCBIGJNHFPN_OFFSET))(this, JEPEBOANLLG);
	}
};
