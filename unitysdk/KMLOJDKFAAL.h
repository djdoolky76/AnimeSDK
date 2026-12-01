#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EAJAABBHCPN.h"
#include "unitysdk/PDGBKFJGIDO.h"
#include "unitysdk/FCJHONLIOFO.h"
#include "unitysdk/HMOAHFBGMBO.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowCell.h"

class DCDKCNPPBMH;
class DJKAADNINON;
class NGGBCKCGLLA;
namespace MoleMole::Config { class HollowChessboardUvAnimConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Events { template <typename T> class UnityAction_1; }

#define KMLOJDKFAAL_BLBBGOPFMBE_OFFSET UNITYSDK_OFFSET(0x15B7BC30)
#define KMLOJDKFAAL_EAAFCOJLDEL_OFFSET UNITYSDK_OFFSET(0x15B7BC80)
#define KMLOJDKFAAL_ECIAPBMECLJ_1_OFFSET UNITYSDK_OFFSET(0x15B7C1A0)
#define KMLOJDKFAAL_ECIAPBMECLJ_2_OFFSET UNITYSDK_OFFSET(0x15B7C280)
#define KMLOJDKFAAL_ECIAPBMECLJ_OFFSET UNITYSDK_OFFSET(0x15B7C000)
#define KMLOJDKFAAL_HPDCJMHDHHA_OFFSET UNITYSDK_OFFSET(0x15B7B2F0)
#define KMLOJDKFAAL_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x15B7B140)
#define KMLOJDKFAAL_OGNOPCJJMOL_OFFSET UNITYSDK_OFFSET(0x15B7B190)
#define KMLOJDKFAAL__CTOR_OFFSET UNITYSDK_OFFSET(0x15B7AFA0)

inline static constexpr unsigned int KMLOJDKFAAL_TypeDefinitionIndex = 69475;

class KMLOJDKFAAL : public ::EAJAABBHCPN
{
public:
	::DJKAADNINON* ACJELGGNOIK; // 0x28
	::System::Collections::Generic::List_1<::DCDKCNPPBMH*>* IBAEEBELAKI; // 0x30
	::PDGBKFJGIDO ONGHONDCEKH; // 0x38

	::System::Void _ctor(::MoleMole::HollowChessboard::HollowCell EIGGIEAKICM)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + KMLOJDKFAAL__CTOR_OFFSET))(this, EIGGIEAKICM);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMLOJDKFAAL_NBKJJDCPCPM_OFFSET))(this);
	}

	::System::Void HPDCJMHDHHA(::HMOAHFBGMBO& BHMEBAFIFEJ, ::System::Single HILCHFMJCHO, ::MoleMole::HollowChessboard::HollowCell NFFGCGIEKIO)
	{
		return ((::System::Void(*)(::PVOID, ::HMOAHFBGMBO&, ::System::Single, ::MoleMole::HollowChessboard::HollowCell))((::PBYTE)hIl2Cpp + KMLOJDKFAAL_HPDCJMHDHHA_OFFSET))(this, BHMEBAFIFEJ, HILCHFMJCHO, NFFGCGIEKIO);
	}

	::System::Boolean BLBBGOPFMBE(::System::Int32 GNKFPHNMFBG)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KMLOJDKFAAL_BLBBGOPFMBE_OFFSET))(this, GNKFPHNMFBG);
	}

	::System::Boolean EAAFCOJLDEL(::NGGBCKCGLLA* GLOKBHBFPLB, ::System::Int32 GNKFPHNMFBG)
	{
		return ((::System::Boolean(*)(::PVOID, ::NGGBCKCGLLA*, ::System::Int32))((::PBYTE)hIl2Cpp + KMLOJDKFAAL_EAAFCOJLDEL_OFFSET))(this, GLOKBHBFPLB, GNKFPHNMFBG);
	}

	::NGGBCKCGLLA* ECIAPBMECLJ(::FCJHONLIOFO OHLGOHADJOA)
	{
		return ((::NGGBCKCGLLA*(*)(::PVOID, ::FCJHONLIOFO))((::PBYTE)hIl2Cpp + KMLOJDKFAAL_ECIAPBMECLJ_OFFSET))(this, OHLGOHADJOA);
	}

	::NGGBCKCGLLA* ECIAPBMECLJ_1(::MoleMole::Config::HollowChessboardUvAnimConfig* LDNPAENAPMA, ::System::Int32 GNKFPHNMFBG, ::UnityEngine::Events::UnityAction_1<::System::Boolean>* MFJDDAMMHLM)
	{
		return ((::NGGBCKCGLLA*(*)(::PVOID, ::MoleMole::Config::HollowChessboardUvAnimConfig*, ::System::Int32, ::UnityEngine::Events::UnityAction_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + KMLOJDKFAAL_ECIAPBMECLJ_1_OFFSET))(this, LDNPAENAPMA, GNKFPHNMFBG, MFJDDAMMHLM);
	}

	::System::Void OGNOPCJJMOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KMLOJDKFAAL_OGNOPCJJMOL_OFFSET))(this);
	}

	::NGGBCKCGLLA* ECIAPBMECLJ_2(::System::String* GJAIDBBKNBF, ::System::Int32 GNKFPHNMFBG, ::UnityEngine::Events::UnityAction_1<::System::Boolean>* MFJDDAMMHLM)
	{
		return ((::NGGBCKCGLLA*(*)(::PVOID, ::System::String*, ::System::Int32, ::UnityEngine::Events::UnityAction_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + KMLOJDKFAAL_ECIAPBMECLJ_2_OFFSET))(this, GJAIDBBKNBF, GNKFPHNMFBG, MFJDDAMMHLM);
	}
};
