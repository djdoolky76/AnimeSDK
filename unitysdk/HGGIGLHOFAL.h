#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigCoopVFXConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HGGIGLHOFAL_BNFCNGAOJJM_OFFSET UNITYSDK_OFFSET(0x19CD1A90)
#define HGGIGLHOFAL_FGDAEFDMKEP_OFFSET UNITYSDK_OFFSET(0x19CD1D00)
#define HGGIGLHOFAL_IAMCNAPKOPA_OFFSET UNITYSDK_OFFSET(0x19CD1A40)
#define HGGIGLHOFAL_JEMJLKJKAGD_OFFSET UNITYSDK_OFFSET(0x19CD1400)
#define HGGIGLHOFAL_KCKKFMCPLAH_OFFSET UNITYSDK_OFFSET(0x19CD1560)
#define HGGIGLHOFAL_KIBOMNJGKCI_OFFSET UNITYSDK_OFFSET(0x19CD1190)
#define HGGIGLHOFAL_KMAKMBJFJJM_OFFSET UNITYSDK_OFFSET(0x19CD17D0)
#define HGGIGLHOFAL_LADNKCONMEB_OFFSET UNITYSDK_OFFSET(0x19CD0D60)
#define HGGIGLHOFAL_OOLCPCGKDAG_OFFSET UNITYSDK_OFFSET(0x19CD0FD0)
#define HGGIGLHOFAL__CCTOR_OFFSET UNITYSDK_OFFSET(0x19CD0D50)

inline static constexpr unsigned int HGGIGLHOFAL_TypeDefinitionIndex = 53397;

class HGGIGLHOFAL : public ::System::Object
{
public:
	static ::MoleMole::Config::ConfigCoopVFXConfig** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigCoopVFXConfig**)Il2CppClass::FromTypeDefinitionIndex(HGGIGLHOFAL_TypeDefinitionIndex)->GetStaticField(0x4DB40);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HGGIGLHOFAL__CCTOR_OFFSET))();
	}

	static ::System::Collections::Generic::HashSet_1<::System::String*>* LADNKCONMEB()
	{
		return ((::System::Collections::Generic::HashSet_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + HGGIGLHOFAL_LADNKCONMEB_OFFSET))();
	}

	static ::System::Void OOLCPCGKDAG()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HGGIGLHOFAL_OOLCPCGKDAG_OFFSET))();
	}

	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::HashSet_1<::System::String*>*>* KIBOMNJGKCI()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::HashSet_1<::System::String*>*>*(*)())((::PBYTE)hIl2Cpp + HGGIGLHOFAL_KIBOMNJGKCI_OFFSET))();
	}

	static ::System::Void JEMJLKJKAGD()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HGGIGLHOFAL_JEMJLKJKAGD_OFFSET))();
	}

	static ::System::Collections::Generic::HashSet_1<::System::String*>* KCKKFMCPLAH()
	{
		return ((::System::Collections::Generic::HashSet_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + HGGIGLHOFAL_KCKKFMCPLAH_OFFSET))();
	}

	static ::System::Collections::Generic::HashSet_1<::System::String*>* KMAKMBJFJJM()
	{
		return ((::System::Collections::Generic::HashSet_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + HGGIGLHOFAL_KMAKMBJFJJM_OFFSET))();
	}

	static ::System::Void IAMCNAPKOPA()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HGGIGLHOFAL_IAMCNAPKOPA_OFFSET))();
	}

	static ::System::Collections::Generic::HashSet_1<::System::String*>* BNFCNGAOJJM()
	{
		return ((::System::Collections::Generic::HashSet_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + HGGIGLHOFAL_BNFCNGAOJJM_OFFSET))();
	}

	static ::System::Collections::Generic::HashSet_1<::System::String*>* FGDAEFDMKEP()
	{
		return ((::System::Collections::Generic::HashSet_1<::System::String*>*(*)())((::PBYTE)hIl2Cpp + HGGIGLHOFAL_FGDAEFDMKEP_OFFSET))();
	}
};
