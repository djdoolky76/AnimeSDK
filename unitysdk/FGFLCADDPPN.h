#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"

class BIDKJGMFNJE;
class DEMEOPGCPEP;
class KPBHFMJCGHO;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
template <typename T> class GOCCJOEPPPC_1;
template <typename T> class LACHJAJGPHO_1;

#define FGFLCADDPPN_BFNKCAHEGLC_OFFSET UNITYSDK_OFFSET(0x1671FF30)
#define FGFLCADDPPN_CFOKCAGONLE_OFFSET UNITYSDK_OFFSET(0x1671F6C0)
#define FGFLCADDPPN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1671F480)
#define FGFLCADDPPN_FBBGNJKJKNB_OFFSET UNITYSDK_OFFSET(0x1671FFD0)
#define FGFLCADDPPN_GAAKGDDPJJM_OFFSET UNITYSDK_OFFSET(0x1671F540)
#define FGFLCADDPPN_JJECDOKAEFC_OFFSET UNITYSDK_OFFSET(0x1671F400)
#define FGFLCADDPPN_LHNHHEDFPIK_OFFSET UNITYSDK_OFFSET(0x1671FFC0)
#define FGFLCADDPPN_LJNPPLKLNPJ_OFFSET UNITYSDK_OFFSET(0x1671FA20)
#define FGFLCADDPPN_LPOKKKMAAAM_OFFSET UNITYSDK_OFFSET(0x1671FB40)
#define FGFLCADDPPN_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1671F300)
#define FGFLCADDPPN__CTOR_OFFSET UNITYSDK_OFFSET(0x1671F530)

inline static constexpr unsigned int FGFLCADDPPN_TypeDefinitionIndex = 69038;

class FGFLCADDPPN : public ::NDJMLGEEHAC
{
public:
	// static const ::System::Int32 IONEMFCNBHF = 0x4; // 0x0
	// static const ::System::Int32 IBMJNGOMOMP = 0x4; // 0x0
	::GOCCJOEPPPC_1<::System::Boolean>* AJLIMGMBDPO; // 0x88
	::LACHJAJGPHO_1<::KPBHFMJCGHO*>* NFLOEOFDACH; // 0x90
	::BIDKJGMFNJE* JAFCCFFFFOD; // 0x98
	::GOCCJOEPPPC_1<::System::Int32>* BKLFCGIMPFC; // 0xA0
	::GOCCJOEPPPC_1<::System::UInt32>* CFLABPEDNPB; // 0xA8
	::LACHJAJGPHO_1<::System::UInt32>* DCAGJPLNDJH; // 0xB0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::GOCCJOEPPPC_1<::System::Single>*>* EGGPIGBLDHM; // 0xB8

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGFLCADDPPN__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGFLCADDPPN_ONCREATEPROPERTY_OFFSET))(this);
	}

	::System::Void JJECDOKAEFC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGFLCADDPPN_JJECDOKAEFC_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGFLCADDPPN_DISPOSE_OFFSET))(this);
	}

	::System::Void GAAKGDDPJJM(::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FGFLCADDPPN_GAAKGDDPJJM_OFFSET))(this, GFFMHPMPOKP);
	}

	::System::Void CFOKCAGONLE(::DEMEOPGCPEP* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::PVOID, ::DEMEOPGCPEP*))((::PBYTE)hIl2Cpp + FGFLCADDPPN_CFOKCAGONLE_OFFSET))(this, PHHDCIKMJBO);
	}

	::System::Void LJNPPLKLNPJ(::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FGFLCADDPPN_LJNPPLKLNPJ_OFFSET))(this, GFFMHPMPOKP);
	}

	::System::Void LPOKKKMAAAM(::BIDKJGMFNJE*& NILOEGMCMPP)
	{
		return ((::System::Void(*)(::PVOID, ::BIDKJGMFNJE*&))((::PBYTE)hIl2Cpp + FGFLCADDPPN_LPOKKKMAAAM_OFFSET))(this, NILOEGMCMPP);
	}

	::System::Void BFNKCAHEGLC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGFLCADDPPN_BFNKCAHEGLC_OFFSET))(this);
	}

	::System::Void LHNHHEDFPIK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FGFLCADDPPN_LHNHHEDFPIK_OFFSET))(this);
	}

	::System::Void FBBGNJKJKNB(::System::Int32 CEPIFAPLIFM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FGFLCADDPPN_FBBGNJKJKNB_OFFSET))(this, CEPIFAPLIFM);
	}
};
