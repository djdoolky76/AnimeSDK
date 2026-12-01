#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Foundation/Buff/GameplayEffectModifier.h"

class GMDGFJNKAGP;
class IDGENIKAJBK;
class MKIBDGLNLHA;
class NBKKOGDFLKB;
class NLFHHHJODEG;
class ODMKDJLEFPF;
namespace Foundation { class IEntity; }
namespace System { class Action; }
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EDNOFDHDMDN_AINCANFADOC_OFFSET UNITYSDK_OFFSET(0x20519140)
#define EDNOFDHDMDN_CAMJDKKHBBH_OFFSET UNITYSDK_OFFSET(0x20519F90)
#define EDNOFDHDMDN_DISPOSE_OFFSET UNITYSDK_OFFSET(0x20518710)
#define EDNOFDHDMDN_ENFIIDJJCBK_OFFSET UNITYSDK_OFFSET(0x20518A50)
#define EDNOFDHDMDN_HGAHGILEHME_OFFSET UNITYSDK_OFFSET(0x2051B180)
#define EDNOFDHDMDN_IOBNEAENPKP_OFFSET UNITYSDK_OFFSET(0x20518CD0)
#define EDNOFDHDMDN_IOMPJKMBDKM_OFFSET UNITYSDK_OFFSET(0x20518380)
#define EDNOFDHDMDN_JJKBCAEFMLI_OFFSET UNITYSDK_OFFSET(0x205184D0)
#define EDNOFDHDMDN_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x20519040)
#define EDNOFDHDMDN_NDEDLKIEEBB_OFFSET UNITYSDK_OFFSET(0x2051AD00)
#define EDNOFDHDMDN_OBMJOFELAFI_OFFSET UNITYSDK_OFFSET(0x20518D30)
#define EDNOFDHDMDN_OCIHLCOCJBJ_OFFSET UNITYSDK_OFFSET(0x20518250)
#define EDNOFDHDMDN_OMBDIDHPLGO_OFFSET UNITYSDK_OFFSET(0x205197F0)
#define EDNOFDHDMDN_PCPNPADIOJE_OFFSET UNITYSDK_OFFSET(0x2051A930)
#define EDNOFDHDMDN__CTOR_OFFSET UNITYSDK_OFFSET(0x20518140)

inline static constexpr unsigned int EDNOFDHDMDN_TypeDefinitionIndex = 19307;

class EDNOFDHDMDN : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::ODMKDJLEFPF*>* CCFMNMFLDEB; // 0x10
	::System::Action_3<::GMDGFJNKAGP*, ::System::Single, ::System::Single>* KLCPFIILIHO; // 0x18
	::System::Action_2<::System::Single, ::System::Single>* LENFEGNNPOP; // 0x20
	::System::Collections::Generic::List_1<::MKIBDGLNLHA*>* IPGOBBGJEAB; // 0x28
	::GMDGFJNKAGP* DOEIMAJINGL; // 0x30
	::System::Action* BCGMPFPMGJF; // 0x38
	::IDGENIKAJBK* IFKOIGMMJCG; // 0x40
	::Foundation::IEntity* PEJHMAJJIIL; // 0x48
	::NLFHHHJODEG* DAHPMIJHKDN; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNOFDHDMDN__CTOR_OFFSET))(this);
	}

	::System::Void OCIHLCOCJBJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNOFDHDMDN_OCIHLCOCJBJ_OFFSET))(this);
	}

	::System::Void IOMPJKMBDKM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNOFDHDMDN_IOMPJKMBDKM_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNOFDHDMDN_DISPOSE_OFFSET))(this);
	}

	::System::Void ENFIIDJJCBK(::System::Single PCHAJFOIPAG, ::System::Single MBEGGHCLOND)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + EDNOFDHDMDN_ENFIIDJJCBK_OFFSET))(this, PCHAJFOIPAG, MBEGGHCLOND);
	}

	static ::EDNOFDHDMDN* OBMJOFELAFI(::GMDGFJNKAGP* FCENKHCCIBN, ::Foundation::IEntity* FJMKJNLDGLJ, ::NLFHHHJODEG* GMDNENJDOCC, ::IDGENIKAJBK* ODGEDANNPNG)
	{
		return ((::EDNOFDHDMDN*(*)(::GMDGFJNKAGP*, ::Foundation::IEntity*, ::NLFHHHJODEG*, ::IDGENIKAJBK*))((::PBYTE)hIl2Cpp + EDNOFDHDMDN_OBMJOFELAFI_OFFSET))(FCENKHCCIBN, FJMKJNLDGLJ, GMDNENJDOCC, ODGEDANNPNG);
	}

	::System::Single AINCANFADOC()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNOFDHDMDN_AINCANFADOC_OFFSET))(this);
	}

	::System::Void KBMCCJFGBFI(::GMDGFJNKAGP* FCENKHCCIBN, ::Foundation::IEntity* FJMKJNLDGLJ, ::NLFHHHJODEG* GMDNENJDOCC, ::IDGENIKAJBK* ODGEDANNPNG)
	{
		return ((::System::Void(*)(::PVOID, ::GMDGFJNKAGP*, ::Foundation::IEntity*, ::NLFHHHJODEG*, ::IDGENIKAJBK*))((::PBYTE)hIl2Cpp + EDNOFDHDMDN_KBMCCJFGBFI_OFFSET))(this, FCENKHCCIBN, FJMKJNLDGLJ, GMDNENJDOCC, ODGEDANNPNG);
	}

	::System::Void JJKBCAEFMLI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNOFDHDMDN_JJKBCAEFMLI_OFFSET))(this);
	}

	::System::Void IOBNEAENPKP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNOFDHDMDN_IOBNEAENPKP_OFFSET))(this);
	}

	static ::System::Void CAMJDKKHBBH(::Foundation::IEntity* GKLLGGAELNG, ::System::Collections::Generic::IReadOnlyList_1<::ODMKDJLEFPF*>* NHIGOJLOJLK, ::NLFHHHJODEG* COBAHGDNKEB)
	{
		return ((::System::Void(*)(::Foundation::IEntity*, ::System::Collections::Generic::IReadOnlyList_1<::ODMKDJLEFPF*>*, ::NLFHHHJODEG*))((::PBYTE)hIl2Cpp + EDNOFDHDMDN_CAMJDKKHBBH_OFFSET))(GKLLGGAELNG, NHIGOJLOJLK, COBAHGDNKEB);
	}

	::System::Void PCPNPADIOJE(::GMDGFJNKAGP* FCENKHCCIBN, ::System::Single BJJHAEBENFG, ::System::Single LCLHEDJDAKB)
	{
		return ((::System::Void(*)(::PVOID, ::GMDGFJNKAGP*, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + EDNOFDHDMDN_PCPNPADIOJE_OFFSET))(this, FCENKHCCIBN, BJJHAEBENFG, LCLHEDJDAKB);
	}

	static ::System::Single OMBDIDHPLGO(::GMDGFJNKAGP* FCENKHCCIBN, ::System::Collections::Generic::IReadOnlyList_1<::ODMKDJLEFPF*>* NHIGOJLOJLK)
	{
		return ((::System::Single(*)(::GMDGFJNKAGP*, ::System::Collections::Generic::IReadOnlyList_1<::ODMKDJLEFPF*>*))((::PBYTE)hIl2Cpp + EDNOFDHDMDN_OMBDIDHPLGO_OFFSET))(FCENKHCCIBN, NHIGOJLOJLK);
	}

	::System::Void NDEDLKIEEBB(::NBKKOGDFLKB* MLECCMEGHOD, ::Foundation::Buff::GameplayEffectModifier EPKNPIABJKN)
	{
		return ((::System::Void(*)(::PVOID, ::NBKKOGDFLKB*, ::Foundation::Buff::GameplayEffectModifier))((::PBYTE)hIl2Cpp + EDNOFDHDMDN_NDEDLKIEEBB_OFFSET))(this, MLECCMEGHOD, EPKNPIABJKN);
	}

	::System::Void HGAHGILEHME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNOFDHDMDN_HGAHGILEHME_OFFSET))(this);
	}
};
