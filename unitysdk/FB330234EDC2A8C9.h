#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"

namespace System { class String; }
namespace System { class Type; }
namespace System { template <typename T1, typename T2> class Tuple_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IReadOnlyDictionary_2; }

#define FB330234EDC2A8C9_B8597F7BD93CCB96_OFFSET UNITYSDK_OFFSET(0xC5F3CC0)
#define FB330234EDC2A8C9_F09486C458F7A309_OFFSET UNITYSDK_OFFSET(0xC5F3AE0)
#define FB330234EDC2A8C9_FC0ECD1F405AD68D_OFFSET UNITYSDK_OFFSET(0xC5F37C0)
#define FB330234EDC2A8C9__CCTOR_OFFSET UNITYSDK_OFFSET(0xC5F3A30)

inline static constexpr unsigned int FB330234EDC2A8C9_TypeDefinitionIndex = 13457;

class FB330234EDC2A8C9 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::String*, ::System::String*>, ::System::ValueTuple_2<::Unity::Profiling::ProfilerMarker, ::System::String*>>** StaticGet_EB898B7DE6E8DA4B()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::String*, ::System::String*>, ::System::ValueTuple_2<::Unity::Profiling::ProfilerMarker, ::System::String*>>**)Il2CppClass::FromTypeDefinitionIndex(FB330234EDC2A8C9_TypeDefinitionIndex)->GetStaticField(0xF6F0, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Tuple_2<::System::Type*, ::System::String*>*, ::Unity::Profiling::ProfilerMarker>** StaticGet_B5E320ECA30DCB0C()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Tuple_2<::System::Type*, ::System::String*>*, ::Unity::Profiling::ProfilerMarker>**)Il2CppClass::FromTypeDefinitionIndex(FB330234EDC2A8C9_TypeDefinitionIndex)->GetStaticField(0xF6F8, 2);
	}
	static ::System::Boolean* StaticGet_FB3E6FDB45AE9CDF()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FB330234EDC2A8C9_TypeDefinitionIndex)->GetStaticField(0x8A38, 1);
	}
	static ::Unity::Profiling::ProfilerMarker* StaticGet_B66DC7984997257E()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(FB330234EDC2A8C9_TypeDefinitionIndex)->GetStaticField(0x8A40, 1);
	}
	// static const ::System::String* E4C8CFD3E7C9ECCF; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FB330234EDC2A8C9__CCTOR_OFFSET))();
	}

	static ::Unity::Profiling::ProfilerMarker FC0ECD1F405AD68D(::System::Type* F001312809ED3B48, ::System::String* A647DED12DEDADCB)
	{
		return ((::Unity::Profiling::ProfilerMarker(*)(::System::Type*, ::System::String*))((::PBYTE)hIl2Cpp + FB330234EDC2A8C9_FC0ECD1F405AD68D_OFFSET))(F001312809ED3B48, A647DED12DEDADCB);
	}

	static ::Unity::Profiling::ProfilerMarker F09486C458F7A309(::System::String* EBD30E67C619EA94, ::System::String* E72BDBB74FF9E4A2)
	{
		return ((::Unity::Profiling::ProfilerMarker(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + FB330234EDC2A8C9_F09486C458F7A309_OFFSET))(EBD30E67C619EA94, E72BDBB74FF9E4A2);
	}

	static ::System::Collections::Generic::IReadOnlyDictionary_2<::System::ValueTuple_2<::System::String*, ::System::String*>, ::System::ValueTuple_2<::Unity::Profiling::ProfilerMarker, ::System::String*>>* B8597F7BD93CCB96()
	{
		return ((::System::Collections::Generic::IReadOnlyDictionary_2<::System::ValueTuple_2<::System::String*, ::System::String*>, ::System::ValueTuple_2<::Unity::Profiling::ProfilerMarker, ::System::String*>>*(*)())((::PBYTE)hIl2Cpp + FB330234EDC2A8C9_B8597F7BD93CCB96_OFFSET))();
	}
};
