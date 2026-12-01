#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JPNMDKHCPAC.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IKBJINOBAKD__CTOR_OFFSET UNITYSDK_OFFSET(0x14BE4590)

inline static constexpr unsigned int IKBJINOBAKD_TypeDefinitionIndex = 82444;

class IKBJINOBAKD : public ::System::Object
{
public:
	static ::System::UInt32* StaticGet_HBCJGJNHJEF()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(IKBJINOBAKD_TypeDefinitionIndex)->GetStaticField(0x165B0);
	}
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::JPNMDKHCPAC>* MINOLPJCLLP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IKBJINOBAKD__CTOR_OFFSET))(this);
	}
};
