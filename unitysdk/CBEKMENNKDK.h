#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ResourceFileType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_3.h"

namespace MoleMole::Config { class AssetIndexContainer; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CBEKMENNKDK_DEKJDJGJBBM_OFFSET UNITYSDK_OFFSET(0x1748C880)
#define CBEKMENNKDK_FLCAFFDFHJE_OFFSET UNITYSDK_OFFSET(0x1748C5F0)
#define CBEKMENNKDK_GEEDHOAGHHB_OFFSET UNITYSDK_OFFSET(0x1748C940)
#define CBEKMENNKDK_GGGCAONPFCD_OFFSET UNITYSDK_OFFSET(0x1748CD40)
#define CBEKMENNKDK_GPKALFBDGCE_OFFSET UNITYSDK_OFFSET(0x1748DE80)
#define CBEKMENNKDK_JDHJEDINJEB_OFFSET UNITYSDK_OFFSET(0x1748CBA0)
#define CBEKMENNKDK_KBDIOBKDBIL_OFFSET UNITYSDK_OFFSET(0x1748C560)
#define CBEKMENNKDK_KDOAPPPODLP_OFFSET UNITYSDK_OFFSET(0x1748E110)
#define CBEKMENNKDK_LMMDGOBKGAO_OFFSET UNITYSDK_OFFSET(0x1748C8E0)
#define CBEKMENNKDK_NBKJJDCPCPM_OFFSET UNITYSDK_OFFSET(0x1748E380)
#define CBEKMENNKDK_NGEBCNADECK_OFFSET UNITYSDK_OFFSET(0x1748D070)
#define CBEKMENNKDK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1748E3D0)
#define CBEKMENNKDK__CTOR_OFFSET UNITYSDK_OFFSET(0x1748E3C0)

inline static constexpr unsigned int CBEKMENNKDK_TypeDefinitionIndex = 57532;

class CBEKMENNKDK : public ::System::Object
{
public:
	static ::System::Collections::Generic::HashSet_1<::Foundation::ResourceFileType>** StaticGet_EDELIEFNHJO()
	{
		return (::System::Collections::Generic::HashSet_1<::Foundation::ResourceFileType>**)Il2CppClass::FromTypeDefinitionIndex(CBEKMENNKDK_TypeDefinitionIndex)->GetStaticField(0x44040);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBEKMENNKDK__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CBEKMENNKDK__CCTOR_OFFSET))();
	}

	::System::Collections::Generic::HashSet_1<::Foundation::ResourceFileType>* KBDIOBKDBIL()
	{
		return ((::System::Collections::Generic::HashSet_1<::Foundation::ResourceFileType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBEKMENNKDK_KBDIOBKDBIL_OFFSET))(this);
	}

	::System::Void FLCAFFDFHJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBEKMENNKDK_FLCAFFDFHJE_OFFSET))(this);
	}

	::System::Boolean DEKJDJGJBBM(::System::Boolean& JIPNCJCAIBK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean&))((::PBYTE)hIl2Cpp + CBEKMENNKDK_DEKJDJGJBBM_OFFSET))(this, JIPNCJCAIBK);
	}

	::System::Boolean JDHJEDINJEB(::Foundation::ResourceFileType EDLHIBBHHIK, ::System::Boolean BJPILKIIAAN, ::System::Boolean& DCEKKHPMPEC)
	{
		return ((::System::Boolean(*)(::PVOID, ::Foundation::ResourceFileType, ::System::Boolean, ::System::Boolean&))((::PBYTE)hIl2Cpp + CBEKMENNKDK_JDHJEDINJEB_OFFSET))(this, EDLHIBBHHIK, BJPILKIIAAN, DCEKKHPMPEC);
	}

	::System::Collections::Generic::HashSet_1<::System::UInt64>* KDOAPPPODLP()
	{
		return ((::System::Collections::Generic::HashSet_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CBEKMENNKDK_KDOAPPPODLP_OFFSET))(this);
	}

	::System::Void NBKJJDCPCPM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CBEKMENNKDK_NBKJJDCPCPM_OFFSET))(this);
	}

	static ::System::Void NGEBCNADECK(::MoleMole::Config::AssetIndexContainer*& MDILDLNHEAC, ::Foundation::ResourceFileType EDLHIBBHHIK, ::System::Boolean AGOAMGMFGHO)
	{
		return ((::System::Void(*)(::MoleMole::Config::AssetIndexContainer*&, ::Foundation::ResourceFileType, ::System::Boolean))((::PBYTE)hIl2Cpp + CBEKMENNKDK_NGEBCNADECK_OFFSET))(MDILDLNHEAC, EDLHIBBHHIK, AGOAMGMFGHO);
	}

	::System::Boolean GEEDHOAGHHB(::System::Boolean BJPILKIIAAN, ::System::Boolean& JIPNCJCAIBK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean, ::System::Boolean&))((::PBYTE)hIl2Cpp + CBEKMENNKDK_GEEDHOAGHHB_OFFSET))(this, BJPILKIIAAN, JIPNCJCAIBK);
	}

	static ::System::Boolean GPKALFBDGCE(::MoleMole::Config::AssetIndexContainer*& MDILDLNHEAC)
	{
		return ((::System::Boolean(*)(::MoleMole::Config::AssetIndexContainer*&))((::PBYTE)hIl2Cpp + CBEKMENNKDK_GPKALFBDGCE_OFFSET))(MDILDLNHEAC);
	}

	::System::ValueTuple_3<::System::Boolean, ::System::Boolean, ::MoleMole::Config::AssetIndexContainer*> GGGCAONPFCD(::Foundation::ResourceFileType EDLHIBBHHIK, ::System::Boolean BJPILKIIAAN)
	{
		return ((::System::ValueTuple_3<::System::Boolean, ::System::Boolean, ::MoleMole::Config::AssetIndexContainer*>(*)(::PVOID, ::Foundation::ResourceFileType, ::System::Boolean))((::PBYTE)hIl2Cpp + CBEKMENNKDK_GGGCAONPFCD_OFFSET))(this, EDLHIBBHHIK, BJPILKIIAAN);
	}

	::System::Boolean LMMDGOBKGAO(::System::Boolean& JIPNCJCAIBK)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Boolean&))((::PBYTE)hIl2Cpp + CBEKMENNKDK_LMMDGOBKGAO_OFFSET))(this, JIPNCJCAIBK);
	}
};
