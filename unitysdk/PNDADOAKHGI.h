#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CJBAIFIPMME;
class DFGABIPGJFE;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
template <typename T1, typename T2> class NJACPEMNJIG_2;

#define PNDADOAKHGI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20E9C3A0)
#define PNDADOAKHGI_DLGOKOMPEAO_OFFSET UNITYSDK_OFFSET(0x20E9C5E0)
#define PNDADOAKHGI_EPGDPKGFLCF_1_OFFSET UNITYSDK_OFFSET(0x20E9C8D0)
#define PNDADOAKHGI_EPGDPKGFLCF_OFFSET UNITYSDK_OFFSET(0x20E9C780)
#define PNDADOAKHGI_GCDCMJCGJPN_OFFSET UNITYSDK_OFFSET(0x20E9C680)
#define PNDADOAKHGI_HHAHANECCDM_OFFSET UNITYSDK_OFFSET(0x20E9CA90)
#define PNDADOAKHGI_IFMPLEJCKCM_OFFSET UNITYSDK_OFFSET(0x20E9C6E0)
#define PNDADOAKHGI_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x20E9C880)
#define PNDADOAKHGI_OCLKNLJMLHB_OFFSET UNITYSDK_OFFSET(0x20E9C9F0)
#define PNDADOAKHGI_PANAEHDDFKP_OFFSET UNITYSDK_OFFSET(0x20E9C540)
#define PNDADOAKHGI__CTOR_OFFSET UNITYSDK_OFFSET(0x20E9C2A0)

inline static constexpr unsigned int PNDADOAKHGI_TypeDefinitionIndex = 29796;

class PNDADOAKHGI : public ::System::Object
{
public:
	::CJBAIFIPMME* HPHDKKDMFFO; // 0x10
	::NJACPEMNJIG_2<::System::UInt32, ::DFGABIPGJFE*>* IDJGAILNEKJ; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::UInt32>* COFKLBLEPND; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNDADOAKHGI__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNDADOAKHGI_DISPOSE_OFFSET))(this);
	}

	::DFGABIPGJFE* PANAEHDDFKP(::System::Int32 PBOBNELKCPH)
	{
		return ((::DFGABIPGJFE*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PNDADOAKHGI_PANAEHDDFKP_OFFSET))(this, PBOBNELKCPH);
	}

	::System::Void GCDCMJCGJPN(::System::Int32 PBOBNELKCPH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PNDADOAKHGI_GCDCMJCGJPN_OFFSET))(this, PBOBNELKCPH);
	}

	::System::Void IFMPLEJCKCM(::DFGABIPGJFE* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::DFGABIPGJFE*))((::PBYTE)hIl2Cpp + PNDADOAKHGI_IFMPLEJCKCM_OFFSET))(this, GKLLGGAELNG);
	}

	::DFGABIPGJFE* DLGOKOMPEAO(::System::UInt32 HJCGMCBJIIM)
	{
		return ((::DFGABIPGJFE*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PNDADOAKHGI_DLGOKOMPEAO_OFFSET))(this, HJCGMCBJIIM);
	}

	::System::Boolean EPGDPKGFLCF(::System::UInt32 NPEBDKCKMOI)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PNDADOAKHGI_EPGDPKGFLCF_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PNDADOAKHGI_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Boolean EPGDPKGFLCF_1(::DFGABIPGJFE* GKLLGGAELNG)
	{
		return ((::System::Boolean(*)(::PVOID, ::DFGABIPGJFE*))((::PBYTE)hIl2Cpp + PNDADOAKHGI_EPGDPKGFLCF_1_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void OCLKNLJMLHB(::DFGABIPGJFE* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::DFGABIPGJFE*))((::PBYTE)hIl2Cpp + PNDADOAKHGI_OCLKNLJMLHB_OFFSET))(this, GKLLGGAELNG);
	}

	::System::Void HHAHANECCDM(::System::Int32 PBOBNELKCPH, ::System::UInt32 HJCGMCBJIIM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::UInt32))((::PBYTE)hIl2Cpp + PNDADOAKHGI_HHAHANECCDM_OFFSET))(this, PBOBNELKCPH, HJCGMCBJIIM);
	}
};
