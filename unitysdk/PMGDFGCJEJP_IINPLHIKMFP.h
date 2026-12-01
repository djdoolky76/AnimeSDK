#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetPath.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigWindFieldProperty; }
namespace MoleMole::Config { class WindFieldConfig; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PMGDFGCJEJP_IINPLHIKMFP_NDHKDAILFHP_OFFSET UNITYSDK_OFFSET(0x1C1AAE40)
#define PMGDFGCJEJP_IINPLHIKMFP__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1AAE30)

inline static constexpr unsigned int PMGDFGCJEJP_IINPLHIKMFP_TypeDefinitionIndex = 89852;

class PMGDFGCJEJP_IINPLHIKMFP : public ::System::Object
{
public:
	::Il2CppArray<::Foundation::AssetPath>* COAKFJBMJDP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PMGDFGCJEJP_IINPLHIKMFP__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigWindFieldProperty*>* NDHKDAILFHP(::System::Collections::Generic::List_1<::MoleMole::Config::WindFieldConfig*>* DFDJBGLKHEF)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigWindFieldProperty*>*(*)(::PVOID, ::System::Collections::Generic::List_1<::MoleMole::Config::WindFieldConfig*>*))((::PBYTE)hIl2Cpp + PMGDFGCJEJP_IINPLHIKMFP_NDHKDAILFHP_OFFSET))(this, DFDJBGLKHEF);
	}
};
