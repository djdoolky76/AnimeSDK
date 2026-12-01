#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KEBBOFGKMJP;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define NMMFODBIPFA_OHDCIPIPBOI_HCLOPLBGKED_OFFSET UNITYSDK_OFFSET(0x137E9C90)
#define NMMFODBIPFA_OHDCIPIPBOI_MCMLBPODIIE_OFFSET UNITYSDK_OFFSET(0x137E9F00)
#define NMMFODBIPFA_OHDCIPIPBOI__CTOR_OFFSET UNITYSDK_OFFSET(0x137E9C80)

inline static constexpr unsigned int NMMFODBIPFA_OHDCIPIPBOI_TypeDefinitionIndex = 60063;

class NMMFODBIPFA_OHDCIPIPBOI : public ::System::Object
{
public:
	::System::Action* DLJMODDIHLD; // 0x10
	::System::Action_1<::KEBBOFGKMJP*>* FEJGHKDKIIL; // 0x18
	::System::Int32 AHEDHBGOHIG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMMFODBIPFA_OHDCIPIPBOI__CTOR_OFFSET))(this);
	}

	::System::Void HCLOPLBGKED(::KEBBOFGKMJP* HJOFMOMMPIH)
	{
		return ((::System::Void(*)(::PVOID, ::KEBBOFGKMJP*))((::PBYTE)hIl2Cpp + NMMFODBIPFA_OHDCIPIPBOI_HCLOPLBGKED_OFFSET))(this, HJOFMOMMPIH);
	}

	::System::Void MCMLBPODIIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NMMFODBIPFA_OHDCIPIPBOI_MCMLBPODIIE_OFFSET))(this);
	}
};
