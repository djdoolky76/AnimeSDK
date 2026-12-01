#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

class AFDMLBJJKEE;
namespace System { class String; }
namespace System { template <typename T> class Comparison_1; }

#define EOBIEIFDENJ___C_JECOEOBFBLG_OFFSET UNITYSDK_OFFSET(0x20F3A590)
#define EOBIEIFDENJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x20F3A540)
#define EOBIEIFDENJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x20F3A580)

inline static constexpr unsigned int EOBIEIFDENJ___c_TypeDefinitionIndex = 8485;

class EOBIEIFDENJ___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EOBIEIFDENJ___c_TypeDefinitionIndex)->GetStaticField(0x6C80);
	}
	static ::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::AFDMLBJJKEE*>>** StaticGet___9__3_0()
	{
		return (::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::AFDMLBJJKEE*>>**)Il2CppClass::FromTypeDefinitionIndex(EOBIEIFDENJ___c_TypeDefinitionIndex)->GetStaticField(0x6C88);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EOBIEIFDENJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOBIEIFDENJ___C__CTOR_OFFSET))(this);
	}

	::System::Int32 JECOEOBFBLG(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::AFDMLBJJKEE*> AKINKGDOAMO, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::AFDMLBJJKEE*> GCJBLKDMNIP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::AFDMLBJJKEE*>, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::AFDMLBJJKEE*>))((::PBYTE)hIl2Cpp + EOBIEIFDENJ___C_JECOEOBFBLG_OFFSET))(this, AKINKGDOAMO, GCJBLKDMNIP);
	}
};
