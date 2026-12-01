#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Share/EItemType.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define NEDFAPEDCBI__CCTOR_OFFSET UNITYSDK_OFFSET(0x17001380)

inline static constexpr unsigned int NEDFAPEDCBI_TypeDefinitionIndex = 46721;

class NEDFAPEDCBI : public ::System::Object
{
public:
	static ::System::Collections::Generic::HashSet_1<::Share::EItemType>** StaticGet_NMOPKFDHNBB()
	{
		return (::System::Collections::Generic::HashSet_1<::Share::EItemType>**)Il2CppClass::FromTypeDefinitionIndex(NEDFAPEDCBI_TypeDefinitionIndex)->GetStaticField(0x40910);
	}
	static ::System::Collections::Generic::HashSet_1<::System::Int32>** StaticGet_MCKLOBDNOAN()
	{
		return (::System::Collections::Generic::HashSet_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(NEDFAPEDCBI_TypeDefinitionIndex)->GetStaticField(0x40918);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NEDFAPEDCBI__CCTOR_OFFSET))();
	}
};
