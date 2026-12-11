#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }

#define EF16768D96A9A5C7_B187C3506979DC0F_OFFSET UNITYSDK_OFFSET(0xC7DDD90)
#define EF16768D96A9A5C7_F3708DAC0B866F65_OFFSET UNITYSDK_OFFSET(0xC7DDE50)
#define EF16768D96A9A5C7_FC8D057E7ACA1CDB_OFFSET UNITYSDK_OFFSET(0xC7DDF20)
#define EF16768D96A9A5C7_FDFD90E4D10FEF28_OFFSET UNITYSDK_OFFSET(0xC7DE000)

inline static constexpr unsigned int EF16768D96A9A5C7_TypeDefinitionIndex = 14321;

class EF16768D96A9A5C7 : public ::System::Object
{
public:
	static ::System::Action_1<::System::String*>** StaticGet_A736AD166CA557BB()
	{
		return (::System::Action_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(EF16768D96A9A5C7_TypeDefinitionIndex)->GetStaticField(0xFAF8, 2);
	}
	static ::System::Action_1<::System::String*>** StaticGet_E904152CE0AC7690()
	{
		return (::System::Action_1<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(EF16768D96A9A5C7_TypeDefinitionIndex)->GetStaticField(0xFB00, 2);
	}
	static ::System::Func_2<::System::String*, ::System::UInt32>** StaticGet_A5864B3F7B4936D0()
	{
		return (::System::Func_2<::System::String*, ::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(EF16768D96A9A5C7_TypeDefinitionIndex)->GetStaticField(0xFB08, 2);
	}

	static ::System::Void B187C3506979DC0F(::System::String* F91819856C862CCF)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + EF16768D96A9A5C7_B187C3506979DC0F_OFFSET))(F91819856C862CCF);
	}

	static ::System::String* F3708DAC0B866F65(::System::String* F91819856C862CCF, ::System::String* AA7DE5CDBEC54793, ::System::String* AD8D99D9F7B4078D)
	{
		return ((::System::String*(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + EF16768D96A9A5C7_F3708DAC0B866F65_OFFSET))(F91819856C862CCF, AA7DE5CDBEC54793, AD8D99D9F7B4078D);
	}

	static ::Il2CppArray<::System::Byte>* FC8D057E7ACA1CDB(::System::String* F91819856C862CCF, ::System::String* AA7DE5CDBEC54793, ::System::String* AD8D99D9F7B4078D)
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + EF16768D96A9A5C7_FC8D057E7ACA1CDB_OFFSET))(F91819856C862CCF, AA7DE5CDBEC54793, AD8D99D9F7B4078D);
	}

	static ::System::UInt32 FDFD90E4D10FEF28(::System::String* F91819856C862CCF)
	{
		return ((::System::UInt32(*)(::System::String*))((::PBYTE)hIl2Cpp + EF16768D96A9A5C7_FDFD90E4D10FEF28_OFFSET))(F91819856C862CCF);
	}
};
