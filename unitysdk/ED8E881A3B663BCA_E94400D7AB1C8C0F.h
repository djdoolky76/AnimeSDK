#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define ED8E881A3B663BCA_E94400D7AB1C8C0F_B429AA91805DA8BB_OFFSET UNITYSDK_OFFSET(0xCA3DEF0)
#define ED8E881A3B663BCA_E94400D7AB1C8C0F_BA3BE2F8B60401FD_OFFSET UNITYSDK_OFFSET(0xCA3DF40)
#define ED8E881A3B663BCA_E94400D7AB1C8C0F_E7C8ECE800EDBC59_OFFSET UNITYSDK_OFFSET(0xCA3DEA0)
#define ED8E881A3B663BCA_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xCA3DE50)
#define ED8E881A3B663BCA_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xCA3DE90)

inline static constexpr unsigned int ED8E881A3B663BCA_E94400D7AB1C8C0F_TypeDefinitionIndex = 15292;

class ED8E881A3B663BCA_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Object*>, ::System::Double>** StaticGet_BA3373B596AF2D24()
	{
		return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Object*>, ::System::Double>**)Il2CppClass::FromTypeDefinitionIndex(ED8E881A3B663BCA_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xFF28, 2);
	}
	static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Object*>, ::System::Double>** StaticGet_F9155AFE350F4E75()
	{
		return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Object*>, ::System::Double>**)Il2CppClass::FromTypeDefinitionIndex(ED8E881A3B663BCA_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xFF30, 2);
	}
	static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Object*>, ::System::Double>** StaticGet_BDD875199E77E5C1()
	{
		return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Object*>, ::System::Double>**)Il2CppClass::FromTypeDefinitionIndex(ED8E881A3B663BCA_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xFF38, 2);
	}
	static ::ED8E881A3B663BCA_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::ED8E881A3B663BCA_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(ED8E881A3B663BCA_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0xFF40, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ED8E881A3B663BCA_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ED8E881A3B663BCA_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Double E7C8ECE800EDBC59(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Object*> EFF1A49B2A0B062F)
	{
		return ((::System::Double(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Object*>))((::PBYTE)hIl2Cpp + ED8E881A3B663BCA_E94400D7AB1C8C0F_E7C8ECE800EDBC59_OFFSET))(this, EFF1A49B2A0B062F);
	}

	::System::Double B429AA91805DA8BB(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Object*> EFF1A49B2A0B062F)
	{
		return ((::System::Double(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Object*>))((::PBYTE)hIl2Cpp + ED8E881A3B663BCA_E94400D7AB1C8C0F_B429AA91805DA8BB_OFFSET))(this, EFF1A49B2A0B062F);
	}

	::System::Double BA3BE2F8B60401FD(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Object*> EFF1A49B2A0B062F)
	{
		return ((::System::Double(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::Object*>))((::PBYTE)hIl2Cpp + ED8E881A3B663BCA_E94400D7AB1C8C0F_BA3BE2F8B60401FD_OFFSET))(this, EFF1A49B2A0B062F);
	}
};
