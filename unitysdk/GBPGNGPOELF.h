#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFPLPDFKCCA.h"
#include "unitysdk/OBGPJCFIIPP.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GBPGNGPOELF_BDOJIIINPEF_OFFSET UNITYSDK_OFFSET(0x13BF4460)
#define GBPGNGPOELF_DOGKNMAINGH_OFFSET UNITYSDK_OFFSET(0x13BF4430)
#define GBPGNGPOELF_EMDNDHKLMIE_OFFSET UNITYSDK_OFFSET(0x13BF4440)
#define GBPGNGPOELF_HOEBDEFLMCJ_OFFSET UNITYSDK_OFFSET(0x13BF4480)
#define GBPGNGPOELF_HPDMDAPBACA_OFFSET UNITYSDK_OFFSET(0x13BF4450)
#define GBPGNGPOELF_MPGKIANMFKH_OFFSET UNITYSDK_OFFSET(0x13BF4470)
#define GBPGNGPOELF__CTOR_OFFSET UNITYSDK_OFFSET(0x13BF4420)

inline static constexpr unsigned int GBPGNGPOELF_TypeDefinitionIndex = 50613;

class GBPGNGPOELF : public ::System::Object
{
public:
	::System::String* _JHAHINIJGHL_k__BackingField; // 0x10
	::System::Collections::Generic::List_1<::OBGPJCFIIPP>* _BGMEIHCLEKF_k__BackingField; // 0x18
	::KFPLPDFKCCA _FNPJPMDOPFD_k__BackingField; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GBPGNGPOELF__CTOR_OFFSET))(this);
	}

	::System::String* DOGKNMAINGH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBPGNGPOELF_DOGKNMAINGH_OFFSET))(this);
	}

	::System::Void EMDNDHKLMIE(::System::String* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + GBPGNGPOELF_EMDNDHKLMIE_OFFSET))(this, HNKPIJBBEMN);
	}

	::KFPLPDFKCCA HPDMDAPBACA()
	{
		return ((::KFPLPDFKCCA(*)(::PVOID))((::PBYTE)hIl2Cpp + GBPGNGPOELF_HPDMDAPBACA_OFFSET))(this);
	}

	::System::Void BDOJIIINPEF(::System::Collections::Generic::List_1<::OBGPJCFIIPP>* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::OBGPJCFIIPP>*))((::PBYTE)hIl2Cpp + GBPGNGPOELF_BDOJIIINPEF_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Collections::Generic::List_1<::OBGPJCFIIPP>* MPGKIANMFKH()
	{
		return ((::System::Collections::Generic::List_1<::OBGPJCFIIPP>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GBPGNGPOELF_MPGKIANMFKH_OFFSET))(this);
	}

	::System::Void HOEBDEFLMCJ(::KFPLPDFKCCA HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::KFPLPDFKCCA))((::PBYTE)hIl2Cpp + GBPGNGPOELF_HOEBDEFLMCJ_OFFSET))(this, HNKPIJBBEMN);
	}
};
