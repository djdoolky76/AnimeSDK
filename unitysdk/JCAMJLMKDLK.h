#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Config { class ConfigPosRot; }

#define JCAMJLMKDLK_HOPCAIFCCLG_OFFSET UNITYSDK_OFFSET(0x15627CC0)
#define JCAMJLMKDLK_JNAMGHCJDAL_OFFSET UNITYSDK_OFFSET(0x15627C40)
#define JCAMJLMKDLK_MBKPKDLDJAJ_OFFSET UNITYSDK_OFFSET(0x15628020)
#define JCAMJLMKDLK_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x156280F0)
#define JCAMJLMKDLK_OJJJGFLLELB_OFFSET UNITYSDK_OFFSET(0x15628140)
#define JCAMJLMKDLK_PFNHGPFCJCD_OFFSET UNITYSDK_OFFSET(0x15627BE0)
#define JCAMJLMKDLK__CTOR_OFFSET UNITYSDK_OFFSET(0x15627BD0)

inline static constexpr unsigned int JCAMJLMKDLK_TypeDefinitionIndex = 68114;

class JCAMJLMKDLK : public ::System::Object
{
public:
	::MoleMole::Config::ConfigPosRot* GNBJIKKCCOO; // 0x10
	::System::Int32 GNOHACALFDI; // 0x18
	::System::UInt32 HMNANDCLLKL; // 0x1C
	::UnityEngine::Vector3 OADKOECEKCD; // 0x20
	::System::UInt32 CPDLNCNODNC; // 0x2C
	::System::Boolean KMFDKGAIOHG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCAMJLMKDLK__CTOR_OFFSET))(this);
	}

	::System::Boolean PFNHGPFCJCD()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JCAMJLMKDLK_PFNHGPFCJCD_OFFSET))(this);
	}

	::UnityEngine::Vector3 JNAMGHCJDAL()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + JCAMJLMKDLK_JNAMGHCJDAL_OFFSET))(this);
	}

	::System::Void MBKPKDLDJAJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCAMJLMKDLK_MBKPKDLDJAJ_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCAMJLMKDLK_OCBKAGJIFII_OFFSET))(this);
	}

	::System::Void OJJJGFLLELB(::MoleMole::Config::ConfigPosRot* OBCEJLCABML, ::System::UInt32 HMNANDCLLKL, ::System::UInt32 CPDLNCNODNC)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::ConfigPosRot*, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + JCAMJLMKDLK_OJJJGFLLELB_OFFSET))(this, OBCEJLCABML, HMNANDCLLKL, CPDLNCNODNC);
	}

	::System::Void HOPCAIFCCLG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JCAMJLMKDLK_HOPCAIFCCLG_OFFSET))(this);
	}
};
