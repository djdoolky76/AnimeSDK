#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HHEPOIHKNDN.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

namespace MoleMole { class ConfigRichtapResource_Resource; }
namespace System { class String; }
namespace UnityEngine { class Object; }

#define FJGBNHCIOAH_ANIAEINJCFE_OFFSET UNITYSDK_OFFSET(0x1987C9B0)
#define FJGBNHCIOAH_BBMJLBJBJGL_OFFSET UNITYSDK_OFFSET(0x1987CA10)
#define FJGBNHCIOAH_CIKCLEOFNHO_OFFSET UNITYSDK_OFFSET(0x1987C520)
#define FJGBNHCIOAH_CIMECCNBDOA_OFFSET UNITYSDK_OFFSET(0x1987C950)
#define FJGBNHCIOAH_FIMHAKKCLIO_OFFSET UNITYSDK_OFFSET(0x1987C570)
#define FJGBNHCIOAH_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x1987C7E0)
#define FJGBNHCIOAH_KALCNNFMDHI_OFFSET UNITYSDK_OFFSET(0x1987C5C0)
#define FJGBNHCIOAH_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1987C8F0)
#define FJGBNHCIOAH__CTOR_OFFSET UNITYSDK_OFFSET(0x1987C510)

inline static constexpr unsigned int FJGBNHCIOAH_TypeDefinitionIndex = 87041;

class FJGBNHCIOAH : public ::System::Object
{
public:
	::MoleMole::ConfigRichtapResource_Resource* KGKAIGEIEGH; // 0x10
	::System::String* FKGELHNAGCC; // 0x18
	::System::String* OELLHCEPMDO; // 0x20
	::System::UInt32 APAPLBBCICE; // 0x28
	::System::Int32 GMJIHCECAMM; // 0x2C
	::HHEPOIHKNDN DNAJPNGGKGF; // 0x30
	::System::Single AOGKLODHKOJ; // 0x34

	::System::Void _ctor(::System::UInt32 APAPLBBCICE, ::MoleMole::ConfigRichtapResource_Resource* KGKAIGEIEGH)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::MoleMole::ConfigRichtapResource_Resource*))((::PBYTE)hIl2Cpp + FJGBNHCIOAH__CTOR_OFFSET))(this, APAPLBBCICE, KGKAIGEIEGH);
	}

	::System::Void CIKCLEOFNHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJGBNHCIOAH_CIKCLEOFNHO_OFFSET))(this);
	}

	::System::Void FIMHAKKCLIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJGBNHCIOAH_FIMHAKKCLIO_OFFSET))(this);
	}

	::System::Void KALCNNFMDHI(::UnityEngine::Object* LFBNOKMPBLP, ::Foundation::AssetRequestHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + FJGBNHCIOAH_KALCNNFMDHI_OFFSET))(this, LFBNOKMPBLP, GLOKBHBFPLB);
	}

	::System::Void GCIKCBLGANE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJGBNHCIOAH_GCIKCBLGANE_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJGBNHCIOAH_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void CIMECCNBDOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJGBNHCIOAH_CIMECCNBDOA_OFFSET))(this);
	}

	::System::Void ANIAEINJCFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJGBNHCIOAH_ANIAEINJCFE_OFFSET))(this);
	}

	::System::Void BBMJLBJBJGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FJGBNHCIOAH_BBMJLBJBJGL_OFFSET))(this);
	}
};
