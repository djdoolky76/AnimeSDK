#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JBFOBMLAIHI;
namespace MoleMole::Config { class DynamicFloat; }
namespace MoleMole::Config { class DynamicInt; }
namespace MoleMole::Config { class DynamicString; }
namespace System { class String; }

#define KCONOLOECAL_CHJNLPFIIMA_1_OFFSET UNITYSDK_OFFSET(0x182B2A10)
#define KCONOLOECAL_CHJNLPFIIMA_2_OFFSET UNITYSDK_OFFSET(0x182B2B60)
#define KCONOLOECAL_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x182B28C0)

inline static constexpr unsigned int KCONOLOECAL_TypeDefinitionIndex = 72617;

class KCONOLOECAL : public ::System::Object
{
public:
	static ::System::Int32 CHJNLPFIIMA(::MoleMole::Config::DynamicInt* DALENMBHKMC, ::JBFOBMLAIHI* NBDKIGEDLNN, ::System::Boolean CHADEGHPFGA)
	{
		return ((::System::Int32(*)(::MoleMole::Config::DynamicInt*, ::JBFOBMLAIHI*, ::System::Boolean))((::PBYTE)hIl2Cpp + KCONOLOECAL_CHJNLPFIIMA_OFFSET))(DALENMBHKMC, NBDKIGEDLNN, CHADEGHPFGA);
	}

	static ::System::String* CHJNLPFIIMA_1(::MoleMole::Config::DynamicString* DALENMBHKMC, ::JBFOBMLAIHI* NBDKIGEDLNN, ::System::Boolean CHADEGHPFGA)
	{
		return ((::System::String*(*)(::MoleMole::Config::DynamicString*, ::JBFOBMLAIHI*, ::System::Boolean))((::PBYTE)hIl2Cpp + KCONOLOECAL_CHJNLPFIIMA_1_OFFSET))(DALENMBHKMC, NBDKIGEDLNN, CHADEGHPFGA);
	}

	static ::System::Single CHJNLPFIIMA_2(::MoleMole::Config::DynamicFloat* DALENMBHKMC, ::JBFOBMLAIHI* NBDKIGEDLNN, ::System::Boolean CHADEGHPFGA)
	{
		return ((::System::Single(*)(::MoleMole::Config::DynamicFloat*, ::JBFOBMLAIHI*, ::System::Boolean))((::PBYTE)hIl2Cpp + KCONOLOECAL_CHJNLPFIIMA_2_OFFSET))(DALENMBHKMC, NBDKIGEDLNN, CHADEGHPFGA);
	}
};
