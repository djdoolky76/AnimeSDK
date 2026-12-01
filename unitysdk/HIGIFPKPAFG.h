#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/Plane.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Light; }
namespace UnityEngine { class Terrain; }

#define HIGIFPKPAFG_AGFFDILEGOP_OFFSET UNITYSDK_OFFSET(0x1C70C240)
#define HIGIFPKPAFG_APIEHCFMCAK_OFFSET UNITYSDK_OFFSET(0x1C70D500)
#define HIGIFPKPAFG_BHKLKILEMBB_OFFSET UNITYSDK_OFFSET(0x1C70CF70)
#define HIGIFPKPAFG_DPAHCBEHIDE_OFFSET UNITYSDK_OFFSET(0x1C70C340)
#define HIGIFPKPAFG_GPEEMLCCBID_OFFSET UNITYSDK_OFFSET(0x1C70BEE0)
#define HIGIFPKPAFG_HDJKDEKPINB_1_OFFSET UNITYSDK_OFFSET(0x1C70D070)
#define HIGIFPKPAFG_HDJKDEKPINB_OFFSET UNITYSDK_OFFSET(0x1C70C4E0)
#define HIGIFPKPAFG_KBHAMNKNFDB_OFFSET UNITYSDK_OFFSET(0x1C70C070)
#define HIGIFPKPAFG_MFHBHOIBABK_OFFSET UNITYSDK_OFFSET(0x1C70D3B0)
#define HIGIFPKPAFG_NFDFOCKBNEP_OFFSET UNITYSDK_OFFSET(0x1C70CEA0)

inline static constexpr unsigned int HIGIFPKPAFG_TypeDefinitionIndex = 64992;

class HIGIFPKPAFG : public ::System::Object
{
public:
	// static const ::System::Single GMGODACIDDM; // 0x0
	// static const ::System::Single PBJJAHIDOHK; // 0x0

	static ::System::Int32 GPEEMLCCBID(::UnityEngine::Vector3 PCFDCCAFEGO, ::UnityEngine::Vector3 MDIDIAOPKEI, ::UnityEngine::Vector3 MIPNCKPOBMC, ::UnityEngine::Vector3 ECPIAFIGIBD)
	{
		return ((::System::Int32(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HIGIFPKPAFG_GPEEMLCCBID_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI, MIPNCKPOBMC, ECPIAFIGIBD);
	}

	static ::System::Boolean KBHAMNKNFDB(::UnityEngine::Bounds MIJLKKJLKDH, ::System::Collections::Generic::List_1<::UnityEngine::Plane>* COENJKKCADO, ::System::Int32 BDFPIJMKHFE, ::System::Int32& ODPFEJNENJA)
	{
		return ((::System::Boolean(*)(::UnityEngine::Bounds, ::System::Collections::Generic::List_1<::UnityEngine::Plane>*, ::System::Int32, ::System::Int32&))((::PBYTE)hIl2Cpp + HIGIFPKPAFG_KBHAMNKNFDB_OFFSET))(MIJLKKJLKDH, COENJKKCADO, BDFPIJMKHFE, ODPFEJNENJA);
	}

	static ::System::Boolean AGFFDILEGOP(::UnityEngine::Bounds MIJLKKJLKDH, ::UnityEngine::Vector3 IHOHFCGCFKP, ::System::Single JPBMCBFPOKL)
	{
		return ((::System::Boolean(*)(::UnityEngine::Bounds, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + HIGIFPKPAFG_AGFFDILEGOP_OFFSET))(MIJLKKJLKDH, IHOHFCGCFKP, JPBMCBFPOKL);
	}

	static ::System::Boolean DPAHCBEHIDE(::UnityEngine::Bounds MIJLKKJLKDH, ::System::Collections::Generic::List_1<::UnityEngine::Plane>* COENJKKCADO)
	{
		return ((::System::Boolean(*)(::UnityEngine::Bounds, ::System::Collections::Generic::List_1<::UnityEngine::Plane>*))((::PBYTE)hIl2Cpp + HIGIFPKPAFG_DPAHCBEHIDE_OFFSET))(MIJLKKJLKDH, COENJKKCADO);
	}

	static ::UnityEngine::Bounds HDJKDEKPINB(::UnityEngine::Light* PPHNOIHKJKM)
	{
		return ((::UnityEngine::Bounds(*)(::UnityEngine::Light*))((::PBYTE)hIl2Cpp + HIGIFPKPAFG_HDJKDEKPINB_OFFSET))(PPHNOIHKJKM);
	}

	static ::System::Boolean NFDFOCKBNEP(::UnityEngine::Bounds EEGDMDMKKDP, ::UnityEngine::Bounds LCLLHNFIKHO)
	{
		return ((::System::Boolean(*)(::UnityEngine::Bounds, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + HIGIFPKPAFG_NFDFOCKBNEP_OFFSET))(EEGDMDMKKDP, LCLLHNFIKHO);
	}

	static ::System::Boolean BHKLKILEMBB(::UnityEngine::Vector3 FAMHCMKDHNF, ::UnityEngine::Vector3 BLBCOPPEGPJ, ::UnityEngine::Vector3 ECPIAFIGIBD)
	{
		return ((::System::Boolean(*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HIGIFPKPAFG_BHKLKILEMBB_OFFSET))(FAMHCMKDHNF, BLBCOPPEGPJ, ECPIAFIGIBD);
	}

	static ::UnityEngine::Bounds HDJKDEKPINB_1(::UnityEngine::Terrain* GKIDONBJJLC)
	{
		return ((::UnityEngine::Bounds(*)(::UnityEngine::Terrain*))((::PBYTE)hIl2Cpp + HIGIFPKPAFG_HDJKDEKPINB_1_OFFSET))(GKIDONBJJLC);
	}

	static ::UnityEngine::Bounds MFHBHOIBABK(::UnityEngine::Bounds MIJLKKJLKDH, ::UnityEngine::Vector3 NHDIAINOLKN)
	{
		return ((::UnityEngine::Bounds(*)(::UnityEngine::Bounds, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + HIGIFPKPAFG_MFHBHOIBABK_OFFSET))(MIJLKKJLKDH, NHDIAINOLKN);
	}

	static ::System::Boolean APIEHCFMCAK(::Il2CppArray<::UnityEngine::Vector3>* JOHCOOPBGKP)
	{
		return ((::System::Boolean(*)(::Il2CppArray<::UnityEngine::Vector3>*))((::PBYTE)hIl2Cpp + HIGIFPKPAFG_APIEHCFMCAK_OFFSET))(JOHCOOPBGKP);
	}
};
