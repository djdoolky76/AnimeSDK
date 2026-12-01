#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Share/EAvatarSkillType.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HIBGLJIDNBK;
namespace System { template <typename T1, typename T2> class Func_2; }

#define OGFMDECPHMO___C_JKCPIPNABOF_OFFSET UNITYSDK_OFFSET(0x158FB990)
#define OGFMDECPHMO___C_LCJMPOOFFAE_OFFSET UNITYSDK_OFFSET(0x158FB980)
#define OGFMDECPHMO___C_MNHNKLMAECJ_OFFSET UNITYSDK_OFFSET(0x158FB9A0)
#define OGFMDECPHMO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x158FB930)
#define OGFMDECPHMO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x158FB970)

inline static constexpr unsigned int OGFMDECPHMO___c_TypeDefinitionIndex = 49801;

class OGFMDECPHMO___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::Share::EAvatarSkillType, ::System::Byte>, ::Share::EAvatarSkillType>** StaticGet___9__8_0()
	{
		return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::Share::EAvatarSkillType, ::System::Byte>, ::Share::EAvatarSkillType>**)Il2CppClass::FromTypeDefinitionIndex(OGFMDECPHMO___c_TypeDefinitionIndex)->GetStaticField(0x40030);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OGFMDECPHMO___c_TypeDefinitionIndex)->GetStaticField(0x40038);
	}
	static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::Share::EAvatarSkillType, ::System::Byte>, ::System::Byte>** StaticGet___9__8_1()
	{
		return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::Share::EAvatarSkillType, ::System::Byte>, ::System::Byte>**)Il2CppClass::FromTypeDefinitionIndex(OGFMDECPHMO___c_TypeDefinitionIndex)->GetStaticField(0x40040);
	}
	static ::MBEPEBFDHGC_HIBGLJIDNBK** StaticGet___9__4_0()
	{
		return (::MBEPEBFDHGC_HIBGLJIDNBK**)Il2CppClass::FromTypeDefinitionIndex(OGFMDECPHMO___c_TypeDefinitionIndex)->GetStaticField(0x40048);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + OGFMDECPHMO___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGFMDECPHMO___C__CTOR_OFFSET))(this);
	}

	::Share::EAvatarSkillType LCJMPOOFFAE(::System::Collections::Generic::KeyValuePair_2<::Share::EAvatarSkillType, ::System::Byte> LDJPOHFEHGB)
	{
		return ((::Share::EAvatarSkillType(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::Share::EAvatarSkillType, ::System::Byte>))((::PBYTE)hIl2Cpp + OGFMDECPHMO___C_LCJMPOOFFAE_OFFSET))(this, LDJPOHFEHGB);
	}

	::System::Byte JKCPIPNABOF(::System::Collections::Generic::KeyValuePair_2<::Share::EAvatarSkillType, ::System::Byte> LDJPOHFEHGB)
	{
		return ((::System::Byte(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::Share::EAvatarSkillType, ::System::Byte>))((::PBYTE)hIl2Cpp + OGFMDECPHMO___C_JKCPIPNABOF_OFFSET))(this, LDJPOHFEHGB);
	}

	::System::Void MNHNKLMAECJ(::CAJPOMFEFDH* BCEPDKEODDN)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OGFMDECPHMO___C_MNHNKLMAECJ_OFFSET))(this, BCEPDKEODDN);
	}
};
