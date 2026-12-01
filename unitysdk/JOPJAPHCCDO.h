#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LOONEHMBCED.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/AssetRequestHandle.h"

class JMDAPHEOMKO;
namespace System { class String; }
namespace UnityEngine { class Object; }

#define JOPJAPHCCDO_BBMJLBJBJGL_OFFSET UNITYSDK_OFFSET(0x17E4ED20)
#define JOPJAPHCCDO_CIKCLEOFNHO_OFFSET UNITYSDK_OFFSET(0x17E4ED70)
#define JOPJAPHCCDO_CIMECCNBDOA_OFFSET UNITYSDK_OFFSET(0x17E4E9D0)
#define JOPJAPHCCDO_FIMHAKKCLIO_OFFSET UNITYSDK_OFFSET(0x17E4ECD0)
#define JOPJAPHCCDO_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x17E4EDC0)
#define JOPJAPHCCDO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x17E4EC70)
#define JOPJAPHCCDO_PLPFPDCPDFI_OFFSET UNITYSDK_OFFSET(0x17E4EA30)
#define JOPJAPHCCDO__CTOR_OFFSET UNITYSDK_OFFSET(0x17E4E9C0)

inline static constexpr unsigned int JOPJAPHCCDO_TypeDefinitionIndex = 76390;

class JOPJAPHCCDO : public ::System::Object
{
public:
	::JMDAPHEOMKO* IDEPBLNKBCA; // 0x10
	::System::String* GFHIGMFALEB; // 0x18
	::System::UInt32 APAPLBBCICE; // 0x20
	::LOONEHMBCED DNAJPNGGKGF; // 0x24
	::System::Int32 GMJIHCECAMM; // 0x28
	::System::Single AOGKLODHKOJ; // 0x2C

	::System::Void _ctor(::System::UInt32 APAPLBBCICE, ::System::String* GFHIGMFALEB)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*))((::PBYTE)hIl2Cpp + JOPJAPHCCDO__CTOR_OFFSET))(this, APAPLBBCICE, GFHIGMFALEB);
	}

	::System::Void CIMECCNBDOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOPJAPHCCDO_CIMECCNBDOA_OFFSET))(this);
	}

	::System::Void PLPFPDCPDFI(::UnityEngine::Object* LFBNOKMPBLP, ::Foundation::AssetRequestHandle GLOKBHBFPLB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::Foundation::AssetRequestHandle))((::PBYTE)hIl2Cpp + JOPJAPHCCDO_PLPFPDCPDFI_OFFSET))(this, LFBNOKMPBLP, GLOKBHBFPLB);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOPJAPHCCDO_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void FIMHAKKCLIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOPJAPHCCDO_FIMHAKKCLIO_OFFSET))(this);
	}

	::System::Void BBMJLBJBJGL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOPJAPHCCDO_BBMJLBJBJGL_OFFSET))(this);
	}

	::System::Void CIKCLEOFNHO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOPJAPHCCDO_CIKCLEOFNHO_OFFSET))(this);
	}

	::System::Void GCIKCBLGANE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JOPJAPHCCDO_GCIKCBLGANE_OFFSET))(this);
	}
};
