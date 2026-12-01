#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EMMEPKNFCLO_AICCHAEMKGL_OFFSET UNITYSDK_OFFSET(0x17318220)
#define EMMEPKNFCLO__CCTOR_OFFSET UNITYSDK_OFFSET(0x17317910)

inline static constexpr unsigned int EMMEPKNFCLO_TypeDefinitionIndex = 95489;

class EMMEPKNFCLO : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>** StaticGet_PGGDJCHIGPG()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EMMEPKNFCLO_TypeDefinitionIndex)->GetStaticField(0x3A570);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>** StaticGet_NIANEDANIHO()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(EMMEPKNFCLO_TypeDefinitionIndex)->GetStaticField(0x3A578);
	}
	// static const ::System::String* PAJFIBDFCFJ; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EMMEPKNFCLO__CCTOR_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::System::Object*>* AICCHAEMKGL()
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)())((::PBYTE)hIl2Cpp + EMMEPKNFCLO_AICCHAEMKGL_OFFSET))();
	}
};
