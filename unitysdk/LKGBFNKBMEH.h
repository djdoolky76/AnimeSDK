#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BJKNGHHDLFC.h"

namespace Foundation { template <typename T> class ObjectPool_1; }
namespace MoleMole { class UIViewModelReference; }

#define LKGBFNKBMEH_CLEAN_OFFSET UNITYSDK_OFFSET(0x15A22FE0)
#define LKGBFNKBMEH_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x15A23150)
#define LKGBFNKBMEH_FNKCHFGNBFD_OFFSET UNITYSDK_OFFSET(0x15A23290)
#define LKGBFNKBMEH_MKCODDBHHME_OFFSET UNITYSDK_OFFSET(0x15A23220)
#define LKGBFNKBMEH__CCTOR_OFFSET UNITYSDK_OFFSET(0x15A230B0)
#define LKGBFNKBMEH__CTOR_OFFSET UNITYSDK_OFFSET(0x15A230A0)

inline static constexpr unsigned int LKGBFNKBMEH_TypeDefinitionIndex = 55649;

class LKGBFNKBMEH : public ::BJKNGHHDLFC
{
public:
	static ::Foundation::ObjectPool_1<::LKGBFNKBMEH*>** StaticGet_NNPNBMJGEOI()
	{
		return (::Foundation::ObjectPool_1<::LKGBFNKBMEH*>**)Il2CppClass::FromTypeDefinitionIndex(LKGBFNKBMEH_TypeDefinitionIndex)->GetStaticField(0x3B340);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGBFNKBMEH__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LKGBFNKBMEH__CCTOR_OFFSET))();
	}

	::System::Void Clean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGBFNKBMEH_CLEAN_OFFSET))(this);
	}

	static ::LKGBFNKBMEH* FCMCFAJKCED(::MoleMole::UIViewModelReference* AAEEPHGGMFM)
	{
		return ((::LKGBFNKBMEH*(*)(::MoleMole::UIViewModelReference*))((::PBYTE)hIl2Cpp + LKGBFNKBMEH_FCMCFAJKCED_OFFSET))(AAEEPHGGMFM);
	}

	static ::LKGBFNKBMEH* MKCODDBHHME()
	{
		return ((::LKGBFNKBMEH*(*)())((::PBYTE)hIl2Cpp + LKGBFNKBMEH_MKCODDBHHME_OFFSET))();
	}

	::System::Void FNKCHFGNBFD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LKGBFNKBMEH_FNKCHFGNBFD_OFFSET))(this);
	}
};
