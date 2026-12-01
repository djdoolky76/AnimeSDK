#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JJIFFFHGEDG.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MONEFEADEBB_PCNFEKCBABM_OFFSET UNITYSDK_OFFSET(0x12785AB0)
#define MONEFEADEBB__CCTOR_OFFSET UNITYSDK_OFFSET(0x127853A0)

inline static constexpr unsigned int MONEFEADEBB_TypeDefinitionIndex = 83833;

class MONEFEADEBB : public ::System::Object
{
public:
	static ::Il2CppArray<::System::String*>** StaticGet_HPPAOEMNPBF()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MONEFEADEBB_TypeDefinitionIndex)->GetStaticField(0x3B870);
	}
	static ::Il2CppArray<::System::String*>** StaticGet_CJDIPFOAOMD()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MONEFEADEBB_TypeDefinitionIndex)->GetStaticField(0x3B878);
	}
	static ::Il2CppArray<::System::String*>** StaticGet_LMCIJEDHMKJ()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MONEFEADEBB_TypeDefinitionIndex)->GetStaticField(0x3B880);
	}
	static ::Il2CppArray<::System::String*>** StaticGet_APDMABFKJHP()
	{
		return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(MONEFEADEBB_TypeDefinitionIndex)->GetStaticField(0x3B888);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::Il2CppArray<::System::String*>*>** StaticGet_DOKKKACPCGD()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::Il2CppArray<::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(MONEFEADEBB_TypeDefinitionIndex)->GetStaticField(0x3B890);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MONEFEADEBB__CCTOR_OFFSET))();
	}

	static ::System::Void PCNFEKCBABM(::JJIFFFHGEDG BOHHPFLHGNP)
	{
		return ((::System::Void(*)(::JJIFFFHGEDG))((::PBYTE)hIl2Cpp + MONEFEADEBB_PCNFEKCBABM_OFFSET))(BOHHPFLHGNP);
	}
};
