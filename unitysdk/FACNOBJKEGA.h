#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/KPEAKFDNLKG.h"

class BFBNLDIMJHI;
namespace System { class String; }

#define FACNOBJKEGA_FBPHMFHFBAK_OFFSET UNITYSDK_OFFSET(0x1ACA74E0)
#define FACNOBJKEGA_FFHHJKALCLA_OFFSET UNITYSDK_OFFSET(0x1ACA6BE0)
#define FACNOBJKEGA_FMOLDNLJHGL_OFFSET UNITYSDK_OFFSET(0x1ACA7400)
#define FACNOBJKEGA_MNDJOHPNIAL_OFFSET UNITYSDK_OFFSET(0x1ACA6D10)
#define FACNOBJKEGA__CCTOR_OFFSET UNITYSDK_OFFSET(0x1ACA73C0)
#define FACNOBJKEGA__CTOR_OFFSET UNITYSDK_OFFSET(0x1ACA6BD0)

inline static constexpr unsigned int FACNOBJKEGA_TypeDefinitionIndex = 57983;

class FACNOBJKEGA : public ::System::Object
{
public:
	static ::FACNOBJKEGA** StaticGet_IPOGONNLEIC()
	{
		return (::FACNOBJKEGA**)Il2CppClass::FromTypeDefinitionIndex(FACNOBJKEGA_TypeDefinitionIndex)->GetStaticField(0x40D90);
	}
	// static const ::System::Int32 OAKGPPAKINC = 0x1; // 0x0
	// static const ::System::Int32 JDNKPOCBLEH = 0x2; // 0x0
	// static const ::System::Int32 NFPLIFENMMF = 0x1; // 0x0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FACNOBJKEGA__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FACNOBJKEGA__CCTOR_OFFSET))();
	}

	::System::Boolean FFHHJKALCLA(::System::Int32 FGLFIIKEACE, ::KPEAKFDNLKG& DEIGIOACHIM)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::KPEAKFDNLKG&))((::PBYTE)hIl2Cpp + FACNOBJKEGA_FFHHJKALCLA_OFFSET))(this, FGLFIIKEACE, DEIGIOACHIM);
	}

	static ::KPEAKFDNLKG MNDJOHPNIAL(::System::Int32 FGLFIIKEACE, ::System::Int32 LLNOFLIBFNK)
	{
		return ((::KPEAKFDNLKG(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + FACNOBJKEGA_MNDJOHPNIAL_OFFSET))(FGLFIIKEACE, LLNOFLIBFNK);
	}

	static ::KPEAKFDNLKG FMOLDNLJHGL(::System::Int32 FGLFIIKEACE, ::System::Int32 LLNOFLIBFNK, ::System::String* BCEPDKEODDN)
	{
		return ((::KPEAKFDNLKG(*)(::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + FACNOBJKEGA_FMOLDNLJHGL_OFFSET))(FGLFIIKEACE, LLNOFLIBFNK, BCEPDKEODDN);
	}

	static ::System::String* FBPHMFHFBAK(::BFBNLDIMJHI* FAKOBNJCFFK)
	{
		return ((::System::String*(*)(::BFBNLDIMJHI*))((::PBYTE)hIl2Cpp + FACNOBJKEGA_FBPHMFHFBAK_OFFSET))(FAKOBNJCFFK);
	}
};
