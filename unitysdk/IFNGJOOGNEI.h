#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Config { class ConfigHadalTarotCard; }
namespace MoleMole::Config { class ConfigHadalTarotCardEntry; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IFNGJOOGNEI_BPABFIKNAMI_OFFSET UNITYSDK_OFFSET(0x15C4F710)
#define IFNGJOOGNEI_IDKBAMGJFAL_OFFSET UNITYSDK_OFFSET(0x15C4FC00)

inline static constexpr unsigned int IFNGJOOGNEI_TypeDefinitionIndex = 88875;

class IFNGJOOGNEI : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigHadalTarotCardEntry*>** StaticGet_NNCDHDELKBF()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::MoleMole::Config::ConfigHadalTarotCardEntry*>**)Il2CppClass::FromTypeDefinitionIndex(IFNGJOOGNEI_TypeDefinitionIndex)->GetStaticField(0x4B090);
	}
	static ::MoleMole::Config::ConfigHadalTarotCard** StaticGet_JHGIBLBPCCG()
	{
		return (::MoleMole::Config::ConfigHadalTarotCard**)Il2CppClass::FromTypeDefinitionIndex(IFNGJOOGNEI_TypeDefinitionIndex)->GetStaticField(0x4B098);
	}

	static ::System::Void BPABFIKNAMI()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IFNGJOOGNEI_BPABFIKNAMI_OFFSET))();
	}

	static ::MoleMole::Config::ConfigHadalTarotCardEntry* IDKBAMGJFAL(::System::String* GJBCPFFBCJC)
	{
		return ((::MoleMole::Config::ConfigHadalTarotCardEntry*(*)(::System::String*))((::PBYTE)hIl2Cpp + IFNGJOOGNEI_IDKBAMGJFAL_OFFSET))(GJBCPFFBCJC);
	}
};
