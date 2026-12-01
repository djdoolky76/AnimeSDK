#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HJHDHIOGGAI;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class Stack_1; }

#define JAHDLCDILLK_FOLMBAAKEGP_OFFSET UNITYSDK_OFFSET(0x1CB748B0)
#define JAHDLCDILLK_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x1CB74670)
#define JAHDLCDILLK__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CB745D0)

inline static constexpr unsigned int JAHDLCDILLK_TypeDefinitionIndex = 70654;

class JAHDLCDILLK : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::UInt16, ::System::Collections::Generic::Stack_1<::HJHDHIOGGAI*>*>** StaticGet_EGNGJFOBNAO()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::UInt16, ::System::Collections::Generic::Stack_1<::HJHDHIOGGAI*>*>**)Il2CppClass::FromTypeDefinitionIndex(JAHDLCDILLK_TypeDefinitionIndex)->GetStaticField(0x4B1B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JAHDLCDILLK__CCTOR_OFFSET))();
	}

	static ::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JAHDLCDILLK_MJPNJNDNLIE_OFFSET))();
	}

	static ::System::Void FOLMBAAKEGP(::HJHDHIOGGAI* FANKJIKKAJJ)
	{
		return ((::System::Void(*)(::HJHDHIOGGAI*))((::PBYTE)hIl2Cpp + JAHDLCDILLK_FOLMBAAKEGP_OFFSET))(FANKJIKKAJJ);
	}
};
