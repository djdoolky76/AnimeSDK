#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/DynamicCheckTreeDataEntry.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class ConfigDynamicCheckTree; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LCGIPHFHGLF_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x1588A3E0)
#define LCGIPHFHGLF_EEOFEBLFGDI_OFFSET UNITYSDK_OFFSET(0x15889B80)
#define LCGIPHFHGLF_JBAGKODFCLP_OFFSET UNITYSDK_OFFSET(0x1588A300)
#define LCGIPHFHGLF_OALFCBHCICA_OFFSET UNITYSDK_OFFSET(0x1588A670)
#define LCGIPHFHGLF_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x15889B30)
#define LCGIPHFHGLF_PMDEDGLCMIG_OFFSET UNITYSDK_OFFSET(0x1588A080)
#define LCGIPHFHGLF__CCTOR_OFFSET UNITYSDK_OFFSET(0x15889B20)
#define LCGIPHFHGLF__CTOR_OFFSET UNITYSDK_OFFSET(0x15889B10)

inline static constexpr unsigned int LCGIPHFHGLF_TypeDefinitionIndex = 80648;

class LCGIPHFHGLF : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::DynamicCheckTreeDataEntry>** StaticGet_DKFLEPHCAEH()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::MoleMole::DynamicCheckTreeDataEntry>**)Il2CppClass::FromTypeDefinitionIndex(LCGIPHFHGLF_TypeDefinitionIndex)->GetStaticField(0x50AE0);
	}
	static ::System::Int32* StaticGet_NDAOMGFHAHL()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(LCGIPHFHGLF_TypeDefinitionIndex)->GetStaticField(0x13B00);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LCGIPHFHGLF__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LCGIPHFHGLF__CCTOR_OFFSET))();
	}

	static ::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LCGIPHFHGLF_OCBKAGJIFII_OFFSET))();
	}

	static ::System::Void EEOFEBLFGDI(::System::Collections::Generic::List_1<::MoleMole::ConfigDynamicCheckTree*>* IIKPBGOIINC)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MoleMole::ConfigDynamicCheckTree*>*))((::PBYTE)hIl2Cpp + LCGIPHFHGLF_EEOFEBLFGDI_OFFSET))(IIKPBGOIINC);
	}

	static ::System::Boolean PMDEDGLCMIG(::System::Int32 JJEAPGJFNDF, ::MoleMole::DynamicCheckTreeDataEntry& HNKPIJBBEMN)
	{
		return ((::System::Boolean(*)(::System::Int32, ::MoleMole::DynamicCheckTreeDataEntry&))((::PBYTE)hIl2Cpp + LCGIPHFHGLF_PMDEDGLCMIG_OFFSET))(JJEAPGJFNDF, HNKPIJBBEMN);
	}

	static ::System::Boolean JBAGKODFCLP()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + LCGIPHFHGLF_JBAGKODFCLP_OFFSET))();
	}

	static ::System::Void BPABFIKNAMI(::System::Boolean JJFLDBGACAE, ::System::Action* CJOMFDLAFLI)
	{
		return ((::System::Void(*)(::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + LCGIPHFHGLF_BPABFIKNAMI_OFFSET))(JJFLDBGACAE, CJOMFDLAFLI);
	}

	static ::System::Void OALFCBHCICA(::System::Single CMAMOLLCAJB, ::System::Action_1<::System::Single>* HACCGEHBGIM, ::System::Action_1<::System::String*>* PFMDDKMKGOI, ::System::String* BEPHKLCCNAF)
	{
		return ((::System::Void(*)(::System::Single, ::System::Action_1<::System::Single>*, ::System::Action_1<::System::String*>*, ::System::String*))((::PBYTE)hIl2Cpp + LCGIPHFHGLF_OALFCBHCICA_OFFSET))(CMAMOLLCAJB, HACCGEHBGIM, PFMDDKMKGOI, BEPHKLCCNAF);
	}
};
