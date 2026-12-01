#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FAHKPCOGMCG;
class IJJFKGFGBFE;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class GNLPHIKEIML_1;

#define FAHKPCOGMCG_DFIEJMJKDKM_DIDFLFHPAGN_OFFSET UNITYSDK_OFFSET(0x19BB0F60)
#define FAHKPCOGMCG_DFIEJMJKDKM_MLFJOOOIFHL_OFFSET UNITYSDK_OFFSET(0x19BB0F00)
#define FAHKPCOGMCG_DFIEJMJKDKM__CTOR_OFFSET UNITYSDK_OFFSET(0x19BB0EF0)

inline static constexpr unsigned int FAHKPCOGMCG_DFIEJMJKDKM_TypeDefinitionIndex = 62775;

class FAHKPCOGMCG_DFIEJMJKDKM : public ::System::Object
{
public:
	::System::Action_1<::System::Collections::Generic::List_1<::IJJFKGFGBFE*>*>* AOIBLHNAMKF; // 0x10
	::FAHKPCOGMCG* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAHKPCOGMCG_DFIEJMJKDKM__CTOR_OFFSET))(this);
	}

	::System::Void MLFJOOOIFHL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAHKPCOGMCG_DFIEJMJKDKM_MLFJOOOIFHL_OFFSET))(this);
	}

	::System::Void DIDFLFHPAGN(::GNLPHIKEIML_1<::System::UInt64>* PGIBEMJJFEF)
	{
		return ((::System::Void(*)(::PVOID, ::GNLPHIKEIML_1<::System::UInt64>*))((::PBYTE)hIl2Cpp + FAHKPCOGMCG_DFIEJMJKDKM_DIDFLFHPAGN_OFFSET))(this, PGIBEMJJFEF);
	}
};
