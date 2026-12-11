#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define F6AA34A37A9FCD5A_E2BE4978F4C6E07E_OFFSET UNITYSDK_OFFSET(0xC8443C0)
#define F6AA34A37A9FCD5A_F2D52BF1CD9003E1_OFFSET UNITYSDK_OFFSET(0xC8440F0)
#define F6AA34A37A9FCD5A_F87E489C5DC69B01_OFFSET UNITYSDK_OFFSET(0xC844600)
#define F6AA34A37A9FCD5A__CCTOR_OFFSET UNITYSDK_OFFSET(0xC844260)

inline static constexpr unsigned int F6AA34A37A9FCD5A_TypeDefinitionIndex = 14523;

class F6AA34A37A9FCD5A : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::Il2CppArray<::System::Byte>*, ::System::String*>** StaticGet_AF7BDB521AB75850()
	{
		return (::System::Collections::Generic::Dictionary_2<::Il2CppArray<::System::Byte>*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(F6AA34A37A9FCD5A_TypeDefinitionIndex)->GetStaticField(0xFB68, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F6AA34A37A9FCD5A__CCTOR_OFFSET))();
	}

	static ::System::Int32 F2D52BF1CD9003E1(::System::String* F26414C46C419C55, ::System::Int32 B92A6EF0A57DC0F7, ::System::Int32 BCB2C2AC16096BA7, ::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 AB6CA1CB9E049699)
	{
		return ((::System::Int32(*)(::System::String*, ::System::Int32, ::System::Int32, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + F6AA34A37A9FCD5A_F2D52BF1CD9003E1_OFFSET))(F26414C46C419C55, B92A6EF0A57DC0F7, BCB2C2AC16096BA7, E3FEC88589E9A39C, AB6CA1CB9E049699);
	}

	static ::System::String* E2BE4978F4C6E07E(::Il2CppArray<::System::Byte>* E3FEC88589E9A39C, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
	{
		return ((::System::String*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + F6AA34A37A9FCD5A_E2BE4978F4C6E07E_OFFSET))(E3FEC88589E9A39C, A9B543FB0CE9D405, A8641AFB2F850245);
	}

	static ::System::Int32 F87E489C5DC69B01(::System::String* F26414C46C419C55)
	{
		return ((::System::Int32(*)(::System::String*))((::PBYTE)hIl2Cpp + F6AA34A37A9FCD5A_F87E489C5DC69B01_OFFSET))(F26414C46C419C55);
	}
};
