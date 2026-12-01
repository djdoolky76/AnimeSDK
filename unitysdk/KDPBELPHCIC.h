#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Arcade/BallsRace/BrEntityType.h"
#include "unitysdk/MoleMole/Arcade/BallsRace/EBrSpeedLevel.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/PGPNJLGBBLH.h"
#include "unitysdk/System/Numerics/Quaternion.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class EGIGINPJPDE;
class NDHHGAJMIBP;
namespace MoleMole::Arcade::BallsRace::Client { class BrClientConstantCfg; }
namespace System { class String; }

#define KDPBELPHCIC_CNKIOCFDMNE_OFFSET UNITYSDK_OFFSET(0x20A4F0C0)
#define KDPBELPHCIC_COJBIFPKIJB_OFFSET UNITYSDK_OFFSET(0x20A4F1C0)
#define KDPBELPHCIC_GAKALJEDGDI_OFFSET UNITYSDK_OFFSET(0x20A4F6F0)
#define KDPBELPHCIC_IEJFAKEJHCD_OFFSET UNITYSDK_OFFSET(0x20A4F020)
#define KDPBELPHCIC_IGIILDEDIPB_OFFSET UNITYSDK_OFFSET(0x20A4EEC0)
#define KDPBELPHCIC_JAADFMIPPBG_OFFSET UNITYSDK_OFFSET(0x20A4F8F0)
#define KDPBELPHCIC_JIDJAKGLJPF_OFFSET UNITYSDK_OFFSET(0x20A4F7B0)
#define KDPBELPHCIC_JLHHPLNAAEK_OFFSET UNITYSDK_OFFSET(0x20A4ED60)
#define KDPBELPHCIC_KCMBAOEGIKC_OFFSET UNITYSDK_OFFSET(0x20A4F870)
#define KDPBELPHCIC_KJJKDKFNOIO_OFFSET UNITYSDK_OFFSET(0x20A4F530)
#define KDPBELPHCIC_KOJLHGDMCFP_OFFSET UNITYSDK_OFFSET(0x20A4F3D0)
#define KDPBELPHCIC_MCNOEHFAGME_OFFSET UNITYSDK_OFFSET(0x20A4F5A0)
#define KDPBELPHCIC_PBCCCJLPKIB_OFFSET UNITYSDK_OFFSET(0x20A4F630)
#define KDPBELPHCIC_PKMCJLNAIHP_OFFSET UNITYSDK_OFFSET(0x20A4EE00)

inline static constexpr unsigned int KDPBELPHCIC_TypeDefinitionIndex = 99005;

class KDPBELPHCIC : public ::System::Object
{
public:
	static ::MoleMole::Arcade::BallsRace::Client::BrClientConstantCfg** StaticGet_LPGHOEFALFJ()
	{
		return (::MoleMole::Arcade::BallsRace::Client::BrClientConstantCfg**)Il2CppClass::FromTypeDefinitionIndex(KDPBELPHCIC_TypeDefinitionIndex)->GetStaticField(0x56270);
	}

	static ::System::Void JLHHPLNAAEK(::EGIGINPJPDE* BPCOEFHKJDL, ::MoleMole::Arcade::BallsRace::Client::BrClientConstantCfg* MFHIEHEPABP)
	{
		return ((::System::Void(*)(::EGIGINPJPDE*, ::MoleMole::Arcade::BallsRace::Client::BrClientConstantCfg*))((::PBYTE)hIl2Cpp + KDPBELPHCIC_JLHHPLNAAEK_OFFSET))(BPCOEFHKJDL, MFHIEHEPABP);
	}

	static ::System::ValueTuple_2<::System::Single, ::System::Single> PKMCJLNAIHP(::MoleMole::Arcade::BallsRace::EBrSpeedLevel CPFAHECKELG)
	{
		return ((::System::ValueTuple_2<::System::Single, ::System::Single>(*)(::MoleMole::Arcade::BallsRace::EBrSpeedLevel))((::PBYTE)hIl2Cpp + KDPBELPHCIC_PKMCJLNAIHP_OFFSET))(CPFAHECKELG);
	}

	static ::Foundation::AssetPath IGIILDEDIPB(::MoleMole::Arcade::BallsRace::BrEntityType EDLHIBBHHIK)
	{
		return ((::Foundation::AssetPath(*)(::MoleMole::Arcade::BallsRace::BrEntityType))((::PBYTE)hIl2Cpp + KDPBELPHCIC_IGIILDEDIPB_OFFSET))(EDLHIBBHHIK);
	}

	static ::System::String* IEJFAKEJHCD(::MoleMole::Arcade::BallsRace::BrEntityType EDLHIBBHHIK)
	{
		return ((::System::String*(*)(::MoleMole::Arcade::BallsRace::BrEntityType))((::PBYTE)hIl2Cpp + KDPBELPHCIC_IEJFAKEJHCD_OFFSET))(EDLHIBBHHIK);
	}

	static ::Foundation::AssetPath CNKIOCFDMNE(::NDHHGAJMIBP* BPCOEFHKJDL, ::System::Int32 JAKCIDFOKPL)
	{
		return ((::Foundation::AssetPath(*)(::NDHHGAJMIBP*, ::System::Int32))((::PBYTE)hIl2Cpp + KDPBELPHCIC_CNKIOCFDMNE_OFFSET))(BPCOEFHKJDL, JAKCIDFOKPL);
	}

	static ::System::ValueTuple_2<::Foundation::AssetPath, ::System::String*> COJBIFPKIJB(::NDHHGAJMIBP* BPCOEFHKJDL, ::System::Int32 JAKCIDFOKPL, ::MoleMole::Arcade::BallsRace::EBrSpeedLevel OBGNHPKGLKP)
	{
		return ((::System::ValueTuple_2<::Foundation::AssetPath, ::System::String*>(*)(::NDHHGAJMIBP*, ::System::Int32, ::MoleMole::Arcade::BallsRace::EBrSpeedLevel))((::PBYTE)hIl2Cpp + KDPBELPHCIC_COJBIFPKIJB_OFFSET))(BPCOEFHKJDL, JAKCIDFOKPL, OBGNHPKGLKP);
	}

	static ::Foundation::AssetPath KOJLHGDMCFP(::MoleMole::Arcade::BallsRace::BrEntityType EDLHIBBHHIK)
	{
		return ((::Foundation::AssetPath(*)(::MoleMole::Arcade::BallsRace::BrEntityType))((::PBYTE)hIl2Cpp + KDPBELPHCIC_KOJLHGDMCFP_OFFSET))(EDLHIBBHHIK);
	}

	static ::UnityEngine::Quaternion KJJKDKFNOIO(::System::Numerics::Quaternion DGLDPDOBKLN)
	{
		return ((::UnityEngine::Quaternion(*)(::System::Numerics::Quaternion))((::PBYTE)hIl2Cpp + KDPBELPHCIC_KJJKDKFNOIO_OFFSET))(DGLDPDOBKLN);
	}

	static ::System::Boolean MCNOEHFAGME(::MoleMole::Arcade::BallsRace::BrEntityType EDLHIBBHHIK)
	{
		return ((::System::Boolean(*)(::MoleMole::Arcade::BallsRace::BrEntityType))((::PBYTE)hIl2Cpp + KDPBELPHCIC_MCNOEHFAGME_OFFSET))(EDLHIBBHHIK);
	}

	static ::System::ValueTuple_2<::System::Single, ::System::Single> PBCCCJLPKIB(::MoleMole::Arcade::BallsRace::EBrSpeedLevel CPFAHECKELG)
	{
		return ((::System::ValueTuple_2<::System::Single, ::System::Single>(*)(::MoleMole::Arcade::BallsRace::EBrSpeedLevel))((::PBYTE)hIl2Cpp + KDPBELPHCIC_PBCCCJLPKIB_OFFSET))(CPFAHECKELG);
	}

	static ::System::ValueTuple_2<::System::Single, ::System::Single> GAKALJEDGDI(::MoleMole::Arcade::BallsRace::EBrSpeedLevel CPFAHECKELG)
	{
		return ((::System::ValueTuple_2<::System::Single, ::System::Single>(*)(::MoleMole::Arcade::BallsRace::EBrSpeedLevel))((::PBYTE)hIl2Cpp + KDPBELPHCIC_GAKALJEDGDI_OFFSET))(CPFAHECKELG);
	}

	static ::System::ValueTuple_2<::System::Single, ::System::Single> JIDJAKGLJPF(::MoleMole::Arcade::BallsRace::EBrSpeedLevel CPFAHECKELG)
	{
		return ((::System::ValueTuple_2<::System::Single, ::System::Single>(*)(::MoleMole::Arcade::BallsRace::EBrSpeedLevel))((::PBYTE)hIl2Cpp + KDPBELPHCIC_JIDJAKGLJPF_OFFSET))(CPFAHECKELG);
	}

	static ::UnityEngine::Vector3 KCMBAOEGIKC(::PGPNJLGBBLH KOFKKEJKDDI)
	{
		return ((::UnityEngine::Vector3(*)(::PGPNJLGBBLH))((::PBYTE)hIl2Cpp + KDPBELPHCIC_KCMBAOEGIKC_OFFSET))(KOFKKEJKDDI);
	}

	static ::Foundation::AssetPath JAADFMIPPBG(::MoleMole::Arcade::BallsRace::BrEntityType GIFOCLMAOPI)
	{
		return ((::Foundation::AssetPath(*)(::MoleMole::Arcade::BallsRace::BrEntityType))((::PBYTE)hIl2Cpp + KDPBELPHCIC_JAADFMIPPBG_OFFSET))(GIFOCLMAOPI);
	}
};
