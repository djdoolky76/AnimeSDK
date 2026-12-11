#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System { class String; }

#define FF2515587DFCAD04_AFFE88BA94098212_OFFSET UNITYSDK_OFFSET(0xA1C3E50)
#define FF2515587DFCAD04_BBC5DF8B9F3FD467_OFFSET UNITYSDK_OFFSET(0xA1C2300)
#define FF2515587DFCAD04_E0AE1C9974BAD40A_OFFSET UNITYSDK_OFFSET(0xA1C39F0)
#define FF2515587DFCAD04_FCBD9984109E6A71_OFFSET UNITYSDK_OFFSET(0xA1C3590)
#define FF2515587DFCAD04_FE406B57DD25BEA1_OFFSET UNITYSDK_OFFSET(0xA1C2410)
#define FF2515587DFCAD04__CCTOR_OFFSET UNITYSDK_OFFSET(0xA1C3670)

inline static constexpr unsigned int FF2515587DFCAD04_TypeDefinitionIndex = 24114;

class FF2515587DFCAD04 : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_A558629AC86B2EC8()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FF2515587DFCAD04_TypeDefinitionIndex)->GetStaticField(0x9F10, 2);
	}
	static ::Il2CppArray<::UnityEngine::Vector3>** StaticGet_B96898A603275F02()
	{
		return (::Il2CppArray<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(FF2515587DFCAD04_TypeDefinitionIndex)->GetStaticField(0x9F18, 2);
	}
	static ::System::Int32* StaticGet_A33F15044299A9B8()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(FF2515587DFCAD04_TypeDefinitionIndex)->GetStaticField(0x7288, 1);
	}
	// static const ::System::Int32 E20083E482E96109 = 0xF; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FF2515587DFCAD04__CCTOR_OFFSET))();
	}

	static ::System::Single BBC5DF8B9F3FD467(::UnityEngine::Vector3 EFF8E71D90A1BC5E, ::System::Single EFF1A49B2A0B062F, ::System::Single B2FA2A8D8BA6CCE4, ::System::Single AD411FDC6890B367)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3, ::System::Single, ::System::Single, ::System::Single))((::PBYTE)hIl2Cpp + FF2515587DFCAD04_BBC5DF8B9F3FD467_OFFSET))(EFF8E71D90A1BC5E, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4, AD411FDC6890B367);
	}

	static ::System::Single FE406B57DD25BEA1(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::System::Single F29D4AD88FC07C80)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + FF2515587DFCAD04_FE406B57DD25BEA1_OFFSET))(F9EF1CDB5AE4F0DF, F29D4AD88FC07C80);
	}

	static ::System::Single FCBD9984109E6A71(::System::Single E3528DD04464D710)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + FF2515587DFCAD04_FCBD9984109E6A71_OFFSET))(E3528DD04464D710);
	}

	static ::System::Void E0AE1C9974BAD40A(::System::String* F6BDF3851264A20F)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + FF2515587DFCAD04_E0AE1C9974BAD40A_OFFSET))(F6BDF3851264A20F);
	}

	static ::System::Single AFFE88BA94098212(::UnityEngine::Vector3 F9EF1CDB5AE4F0DF, ::System::Single F29D4AD88FC07C80)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + FF2515587DFCAD04_AFFE88BA94098212_OFFSET))(F9EF1CDB5AE4F0DF, F29D4AD88FC07C80);
	}
};
