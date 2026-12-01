#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class JSONNode; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define DNJPGKGBFNK_BAFJFFOCDAC_OFFSET UNITYSDK_OFFSET(0x13B0A120)
#define DNJPGKGBFNK_KJJENCJHNDL_OFFSET UNITYSDK_OFFSET(0x13B09760)
#define DNJPGKGBFNK_MABEPOECPJI_OFFSET UNITYSDK_OFFSET(0x13B08DC0)
#define DNJPGKGBFNK_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x13B08CC0)
#define DNJPGKGBFNK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x13B087C0)
#define DNJPGKGBFNK__CTOR_OFFSET UNITYSDK_OFFSET(0x13B08CB0)

inline static constexpr unsigned int DNJPGKGBFNK_TypeDefinitionIndex = 84658;

class DNJPGKGBFNK : public ::System::Object
{
public:
	// static const ::System::Int32 IIOHIGAIMEP = 0xFA1; // 0x0
	// static const ::System::String* MAFCJIHDDOM; // 0x0
	// static const ::System::Int32 CAGLOCNLPPG = 0xFA2; // 0x0
	// static const ::System::String* DLMDLAGNPPJ; // 0x0
	::MiHoYo::SDK::JSONNode* OGNNJIMEGPA; // 0x10
	::System::String* NBEGCDAHBFN; // 0x18
	::System::String* OENNEENOKMC; // 0x20
	::System::String* HMBJIMAOIDC; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* OCHFIDPJDBL; // 0x30
	::System::String* AAOMJBJMEDK; // 0x38
	::System::String* MMFNDGNCOPO; // 0x40
	::MiHoYo::SDK::JSONNode* FEAHDMKPMCL; // 0x48
	::System::String* HMHHOGHMBOJ; // 0x50
	::System::String* DLEICLAAHHN; // 0x58
	::System::String* LMECNDPAGAN; // 0x60
	::System::String* FEJHEPLCGMM; // 0x68
	::System::String* CKCNIFGJJOP; // 0x70
	::System::String* EJKAOHPACDG; // 0x78
	::System::Boolean KMGDDFDAKLJ; // 0x80
	::System::Boolean NCFDLFCOAKJ; // 0x81
	::System::Boolean MEIIGHPCPNM; // 0x82
	::System::Boolean IKJIKKKDEPH; // 0x83
	::System::Int32 HIDMOFAPBIG; // 0x84
	::System::Int32 CLPINLDEJGA; // 0x88

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNJPGKGBFNK__CTOR_OFFSET))(this);
	}

	::System::String* ToString()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNJPGKGBFNK_TOSTRING_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNJPGKGBFNK_MJPNJNDNLIE_OFFSET))(this);
	}

	::System::Void MABEPOECPJI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNJPGKGBFNK_MABEPOECPJI_OFFSET))(this);
	}

	::System::Void KJJENCJHNDL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DNJPGKGBFNK_KJJENCJHNDL_OFFSET))(this);
	}

	::System::String* BAFJFFOCDAC()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DNJPGKGBFNK_BAFJFFOCDAC_OFFSET))(this);
	}
};
