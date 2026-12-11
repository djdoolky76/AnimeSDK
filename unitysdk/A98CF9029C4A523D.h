#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define A98CF9029C4A523D_EADD65AFC7587E2A_OFFSET UNITYSDK_OFFSET(0xADD6C40)
#define A98CF9029C4A523D_FBAD445F010F2935_OFFSET UNITYSDK_OFFSET(0xADD6B90)
#define A98CF9029C4A523D__CCTOR_OFFSET UNITYSDK_OFFSET(0xADD6DC0)
#define A98CF9029C4A523D__CTOR_OFFSET UNITYSDK_OFFSET(0xADD6C30)

inline static constexpr unsigned int A98CF9029C4A523D_TypeDefinitionIndex = 5262;

class A98CF9029C4A523D : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Type*>** StaticGet_F476D5780E352735()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::Type*>**)Il2CppClass::FromTypeDefinitionIndex(A98CF9029C4A523D_TypeDefinitionIndex)->GetStaticField(0xB488, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A98CF9029C4A523D__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A98CF9029C4A523D__CCTOR_OFFSET))();
	}

	static ::System::Boolean FBAD445F010F2935(::System::UInt32 E7485E8D131A97C7)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + A98CF9029C4A523D_FBAD445F010F2935_OFFSET))(E7485E8D131A97C7);
	}

	static ::System::Boolean EADD65AFC7587E2A(::System::UInt32 E7485E8D131A97C7)
	{
		return ((::System::Boolean(*)(::System::UInt32))((::PBYTE)hIl2Cpp + A98CF9029C4A523D_EADD65AFC7587E2A_OFFSET))(E7485E8D131A97C7);
	}
};
