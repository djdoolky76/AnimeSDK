#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JIHNMPLKPMC.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MEPCLABEJOI.h"

class CIBGHECBBMA;
class IGKKBEBJBFI;
class MHANNEHOBJM;
namespace System { class String; }

#define LEONKCOKNDO_CFELNNHILKF_OFFSET UNITYSDK_OFFSET(0x15EFD880)
#define LEONKCOKNDO_CHEIEHGGOAA_OFFSET UNITYSDK_OFFSET(0x15EFD7C0)
#define LEONKCOKNDO_IGBJPLONOJB_OFFSET UNITYSDK_OFFSET(0x15EFDAD0)
#define LEONKCOKNDO_IGDAAHGMIIC_OFFSET UNITYSDK_OFFSET(0x15EFD840)
#define LEONKCOKNDO_INCCCDJNING_OFFSET UNITYSDK_OFFSET(0x15EFDA20)
#define LEONKCOKNDO_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x15EFD8D0)
#define LEONKCOKNDO_PPGIHGCCHAC_OFFSET UNITYSDK_OFFSET(0x15EFD800)
#define LEONKCOKNDO__CTOR_OFFSET UNITYSDK_OFFSET(0x15EFD7B0)

inline static constexpr unsigned int LEONKCOKNDO_TypeDefinitionIndex = 54782;

class LEONKCOKNDO : public ::System::Object
{
public:
	::Il2CppArray<::System::String*>* CHMBKIKCKKK; // 0x10
	::IGKKBEBJBFI* LDHCJLAOIAN; // 0x18
	::MHANNEHOBJM* LHOPCPDNONA; // 0x20
	::CIBGHECBBMA* CMLLFHCFJMC; // 0x28
	::Il2CppArray<::JIHNMPLKPMC>* ADEDKDPFEIM; // 0x30

	::System::Void _ctor(::Il2CppArray<::JIHNMPLKPMC>* OIFCIKADJAG, ::Il2CppArray<::System::String*>* DBDKFHALPEP)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::JIHNMPLKPMC>*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + LEONKCOKNDO__CTOR_OFFSET))(this, OIFCIKADJAG, DBDKFHALPEP);
	}

	::System::Boolean CHEIEHGGOAA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LEONKCOKNDO_CHEIEHGGOAA_OFFSET))(this);
	}

	::System::Void PPGIHGCCHAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEONKCOKNDO_PPGIHGCCHAC_OFFSET))(this);
	}

	::System::Void IGDAAHGMIIC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LEONKCOKNDO_IGDAAHGMIIC_OFFSET))(this);
	}

	::System::Int32 CFELNNHILKF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LEONKCOKNDO_CFELNNHILKF_OFFSET))(this);
	}

	::MEPCLABEJOI LKFGEHPMPCB(::System::Int32 BIOCAHKFBAA)
	{
		return ((::MEPCLABEJOI(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LEONKCOKNDO_LKFGEHPMPCB_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Void INCCCDJNING(::IGKKBEBJBFI* KMGKMDHLCDL)
	{
		return ((::System::Void(*)(::PVOID, ::IGKKBEBJBFI*))((::PBYTE)hIl2Cpp + LEONKCOKNDO_INCCCDJNING_OFFSET))(this, KMGKMDHLCDL);
	}

	::System::Void IGBJPLONOJB(::System::Int32 BIOCAHKFBAA, ::MEPCLABEJOI& HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::MEPCLABEJOI&))((::PBYTE)hIl2Cpp + LEONKCOKNDO_IGBJPLONOJB_OFFSET))(this, BIOCAHKFBAA, HNKPIJBBEMN);
	}
};
