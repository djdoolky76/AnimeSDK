#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OKLMPLKAGIL_HMGOHMNLDDJ;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }

#define OKLMPLKAGIL_PFACFEPEHAB_COIFDBCGLAE_OFFSET UNITYSDK_OFFSET(0x15903880)
#define OKLMPLKAGIL_PFACFEPEHAB__CTOR_OFFSET UNITYSDK_OFFSET(0x15903870)

inline static constexpr unsigned int OKLMPLKAGIL_PFACFEPEHAB_TypeDefinitionIndex = 52593;

class OKLMPLKAGIL_PFACFEPEHAB : public ::System::Object
{
public:
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* PNOMMEGEKFL; // 0x10
	::OKLMPLKAGIL_HMGOHMNLDDJ* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKLMPLKAGIL_PFACFEPEHAB__CTOR_OFFSET))(this);
	}

	::System::Void COIFDBCGLAE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OKLMPLKAGIL_PFACFEPEHAB_COIFDBCGLAE_OFFSET))(this);
	}
};
