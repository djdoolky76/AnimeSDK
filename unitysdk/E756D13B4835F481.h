#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E756D13B4835F481_FreezeTitleKind.h"
#include "unitysdk/HYGProtoTool/AffairFreezeType.h"
#include "unitysdk/System/Object.h"

namespace Proto { class AffairData; }
namespace System { class String; }

#define E756D13B4835F481_A212DEABAB6BC348_OFFSET UNITYSDK_OFFSET(0xB0CC840)
#define E756D13B4835F481_B12068259D40C9FA_OFFSET UNITYSDK_OFFSET(0xB0CC930)
#define E756D13B4835F481_B8C2C3FE3F5EA559_OFFSET UNITYSDK_OFFSET(0xB0CC1F0)
#define E756D13B4835F481_E236CCE4D314269B_OFFSET UNITYSDK_OFFSET(0xB0CC4C0)
#define E756D13B4835F481_EC2DEA10A2A527CB_OFFSET UNITYSDK_OFFSET(0xB0CC6C0)
#define E756D13B4835F481__CCTOR_OFFSET UNITYSDK_OFFSET(0xB0CC7B0)

inline static constexpr unsigned int E756D13B4835F481_TypeDefinitionIndex = 6246;

class E756D13B4835F481 : public ::System::Object
{
public:
	static ::Il2CppArray<::HYGProtoTool::AffairFreezeType>** StaticGet_B9930C5AED7FC789()
	{
		return (::Il2CppArray<::HYGProtoTool::AffairFreezeType>**)Il2CppClass::FromTypeDefinitionIndex(E756D13B4835F481_TypeDefinitionIndex)->GetStaticField(0xBAE8, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E756D13B4835F481__CCTOR_OFFSET))();
	}

	static ::System::String* B8C2C3FE3F5EA559(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt32 F4C0696FAF4E1A07, ::E756D13B4835F481_FreezeTitleKind E5BF7136563FAB18)
	{
		return ((::System::String*(*)(::System::UInt32, ::System::UInt32, ::E756D13B4835F481_FreezeTitleKind))((::PBYTE)hIl2Cpp + E756D13B4835F481_B8C2C3FE3F5EA559_OFFSET))(B5E838D11F7E6DA5, F4C0696FAF4E1A07, E5BF7136563FAB18);
	}

	static ::System::String* EC2DEA10A2A527CB(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt32 F4C0696FAF4E1A07)
	{
		return ((::System::String*(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + E756D13B4835F481_EC2DEA10A2A527CB_OFFSET))(B5E838D11F7E6DA5, F4C0696FAF4E1A07);
	}

	static ::System::String* A212DEABAB6BC348(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt32 F4C0696FAF4E1A07)
	{
		return ((::System::String*(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + E756D13B4835F481_A212DEABAB6BC348_OFFSET))(B5E838D11F7E6DA5, F4C0696FAF4E1A07);
	}

	static ::System::String* B12068259D40C9FA(::System::UInt32 B5E838D11F7E6DA5, ::System::UInt32 F4C0696FAF4E1A07)
	{
		return ((::System::String*(*)(::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + E756D13B4835F481_B12068259D40C9FA_OFFSET))(B5E838D11F7E6DA5, F4C0696FAF4E1A07);
	}

	static ::HYGProtoTool::AffairFreezeType E236CCE4D314269B(::Proto::AffairData* B72F5405BA5CDF15)
	{
		return ((::HYGProtoTool::AffairFreezeType(*)(::Proto::AffairData*))((::PBYTE)hIl2Cpp + E756D13B4835F481_E236CCE4D314269B_OFFSET))(B72F5405BA5CDF15);
	}
};
