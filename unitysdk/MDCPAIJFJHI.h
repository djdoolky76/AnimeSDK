#pragma once
#include "unitysdk/unitysdk.h"

class DFIBANLECOC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Texture; }

#define MDCPAIJFJHI_AMHFDIEADMM_OFFSET UNITYSDK_OFFSET(0x1564ABF0)
#define MDCPAIJFJHI_DCLBDIGILIG_OFFSET UNITYSDK_OFFSET(0x1564B250)
#define MDCPAIJFJHI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1564A780)
#define MDCPAIJFJHI_EPDIJOIADLN_OFFSET UNITYSDK_OFFSET(0x1564AA90)
#define MDCPAIJFJHI_FGFDNELBGID_OFFSET UNITYSDK_OFFSET(0x1564AE00)
#define MDCPAIJFJHI_IOHMDJJFBDK_OFFSET UNITYSDK_OFFSET(0x1564AF10)
#define MDCPAIJFJHI_KEAEJOHJCKI_OFFSET UNITYSDK_OFFSET(0x1564B440)
#define MDCPAIJFJHI_LNDDIEDDABF_OFFSET UNITYSDK_OFFSET(0x1564A7D0)
#define MDCPAIJFJHI_NNPKPMPGGPO_OFFSET UNITYSDK_OFFSET(0x1564B050)
#define MDCPAIJFJHI_OJBHDCJNMAJ_OFFSET UNITYSDK_OFFSET(0x1564AAE0)
#define MDCPAIJFJHI_ONCREATE_OFFSET UNITYSDK_OFFSET(0x1564AA30)
#define MDCPAIJFJHI__CCTOR_OFFSET UNITYSDK_OFFSET(0x1564AA70)
#define MDCPAIJFJHI__CTOR_OFFSET UNITYSDK_OFFSET(0x1564A6F0)

inline static constexpr unsigned int MDCPAIJFJHI_TypeDefinitionIndex = 70114;

class MDCPAIJFJHI
{
public:
	static ::System::Int32* StaticGet_JABBHKFOCJD()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MDCPAIJFJHI_TypeDefinitionIndex)->GetStaticField(0xCD80);
	}
	static ::System::Int32* StaticGet_HMJGPLGPGMI()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MDCPAIJFJHI_TypeDefinitionIndex)->GetStaticField(0xCD84);
	}
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::DFIBANLECOC*>* KMCNCMHDFKI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCPAIJFJHI__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MDCPAIJFJHI__CCTOR_OFFSET))();
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCPAIJFJHI_DISPOSE_OFFSET))(this);
	}

	::System::Void OnCreate()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCPAIJFJHI_ONCREATE_OFFSET))(this);
	}

	static ::System::String* EPDIJOIADLN(::System::String* MMOCNBBCFPO)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MDCPAIJFJHI_EPDIJOIADLN_OFFSET))(MMOCNBBCFPO);
	}

	static ::System::Int32 OJBHDCJNMAJ(::System::String* ICBDMJEEJLG)
	{
		return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + MDCPAIJFJHI_OJBHDCJNMAJ_OFFSET))(ICBDMJEEJLG);
	}

	::UnityEngine::Texture* AMHFDIEADMM(::System::String* MMOCNBBCFPO)
	{
		return ((::UnityEngine::Texture*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MDCPAIJFJHI_AMHFDIEADMM_OFFSET))(this, MMOCNBBCFPO);
	}

	static ::System::Int32 FGFDNELBGID(::System::String* MMOCNBBCFPO)
	{
		return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + MDCPAIJFJHI_FGFDNELBGID_OFFSET))(MMOCNBBCFPO);
	}

	::UnityEngine::Texture* IOHMDJJFBDK(::System::Int32 KBKDDKPILKJ)
	{
		return ((::UnityEngine::Texture*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MDCPAIJFJHI_IOHMDJJFBDK_OFFSET))(this, KBKDDKPILKJ);
	}

	static ::System::Int32 NNPKPMPGGPO(::UnityEngine::Texture* FMFNCMCILOL)
	{
		return ((::System::Int32(*)(::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + MDCPAIJFJHI_NNPKPMPGGPO_OFFSET))(FMFNCMCILOL);
	}

	::System::Void DCLBDIGILIG(::UnityEngine::Texture* FMFNCMCILOL)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + MDCPAIJFJHI_DCLBDIGILIG_OFFSET))(this, FMFNCMCILOL);
	}

	::System::Void LNDDIEDDABF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDCPAIJFJHI_LNDDIEDDABF_OFFSET))(this);
	}

	::System::Boolean KEAEJOHJCKI(::UnityEngine::Texture* FMFNCMCILOL)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Texture*))((::PBYTE)hIl2Cpp + MDCPAIJFJHI_KEAEJOHJCKI_OFFSET))(this, FMFNCMCILOL);
	}
};
