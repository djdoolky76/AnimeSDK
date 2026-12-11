#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define E6C7934A3F3D8DDE_AB9BFBE2E985D626_OFFSET UNITYSDK_OFFSET(0xB13EA90)
#define E6C7934A3F3D8DDE__CCTOR_OFFSET UNITYSDK_OFFSET(0xB13ECA0)

inline static constexpr unsigned int E6C7934A3F3D8DDE_TypeDefinitionIndex = 6449;

class E6C7934A3F3D8DDE : public ::System::Object
{
public:
	static ::Il2CppArray<::System::String*>** StaticGet_E16C1363182A6210()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(E6C7934A3F3D8DDE_TypeDefinitionIndex)->GetStaticField(0x9790, 2);
	}
	// static const ::System::String* BD5A4B49C06C0F24; // 0x0
	// static const ::System::String* E2DEBC5DF712A5B9; // 0x0
	// static const ::System::String* F560CD2F71A3CDF2; // 0x0
	// static const ::System::String* EB2A04D5E3ED7132; // 0x0
	// static const ::System::String* EA219D5961B18B46; // 0x0
	// static const ::System::String* FE4DE6F39872A985; // 0x0
	// static const ::System::String* F7170F56A9DF3E8E; // 0x0
	// static const ::System::String* EDE563656B92F6A6; // 0x0
	// static const ::System::String* FF064D93AA1ADDCA; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E6C7934A3F3D8DDE__CCTOR_OFFSET))();
	}

	static ::System::Boolean AB9BFBE2E985D626(::System::String* F91819856C862CCF)
	{
		return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + E6C7934A3F3D8DDE_AB9BFBE2E985D626_OFFSET))(F91819856C862CCF);
	}
};
