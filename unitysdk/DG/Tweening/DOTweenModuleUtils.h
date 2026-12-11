#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define DG_TWEENING_DOTWEENMODULEUTILS_INIT_OFFSET UNITYSDK_OFFSET(0x841A8C0)
#define DG_TWEENING_DOTWEENMODULEUTILS_PRESERVER_OFFSET UNITYSDK_OFFSET(0x841A720)

namespace DG::Tweening
{
	inline static constexpr unsigned int DOTweenModuleUtils_TypeDefinitionIndex = 46326;

	class DOTweenModuleUtils : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet__initialized()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DOTweenModuleUtils_TypeDefinitionIndex)->GetStaticField(0x57A, 1);
		}

		static ::System::Void Preserver()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUTILS_PRESERVER_OFFSET))();
		}

		static ::System::Void Init()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DG_TWEENING_DOTWEENMODULEUTILS_INIT_OFFSET))();
		}
	};
}
