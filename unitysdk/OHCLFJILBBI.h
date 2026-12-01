#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MessagePack::Formatters { class IMessagePackFormatter; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OHCLFJILBBI_EHOPIPGOHPB_OFFSET UNITYSDK_OFFSET(0x1489F5F0)
#define OHCLFJILBBI_PEOIFMIDHGN_OFFSET UNITYSDK_OFFSET(0x1489F280)
#define OHCLFJILBBI_PFDHJFIEMBB_OFFSET UNITYSDK_OFFSET(0x1489EEF0)

inline static constexpr unsigned int OHCLFJILBBI_TypeDefinitionIndex = 50942;

class OHCLFJILBBI : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_PICADHGBAGH()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(OHCLFJILBBI_TypeDefinitionIndex)->GetStaticField(0x121F0);
	}

	static ::System::Void PFDHJFIEMBB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OHCLFJILBBI_PFDHJFIEMBB_OFFSET))();
	}

	static ::System::Void PEOIFMIDHGN(::System::Collections::Generic::List_1<::MessagePack::Formatters::IMessagePackFormatter*>* KMAFKGAIJDL)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::MessagePack::Formatters::IMessagePackFormatter*>*))((::PBYTE)hIl2Cpp + OHCLFJILBBI_PEOIFMIDHGN_OFFSET))(KMAFKGAIJDL);
	}

	static ::System::Void EHOPIPGOHPB()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OHCLFJILBBI_EHOPIPGOHPB_OFFSET))();
	}
};
