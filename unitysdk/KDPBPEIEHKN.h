#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define KDPBPEIEHKN_KBMCCJFGBFI_OFFSET UNITYSDK_OFFSET(0x18132D90)
#define KDPBPEIEHKN_LKFGEHPMPCB_OFFSET UNITYSDK_OFFSET(0x18132C50)
#define KDPBPEIEHKN__CCTOR_OFFSET UNITYSDK_OFFSET(0x18132BB0)

inline static constexpr unsigned int KDPBPEIEHKN_TypeDefinitionIndex = 58059;

class KDPBPEIEHKN : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>** StaticGet_PBMOPIPDAGK()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(KDPBPEIEHKN_TypeDefinitionIndex)->GetStaticField(0x53260);
	}
	// static const ::System::String* GGKAMJOCLLH; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KDPBPEIEHKN__CCTOR_OFFSET))();
	}

	static ::System::String* LKFGEHPMPCB(::System::String* GJAIDBBKNBF)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + KDPBPEIEHKN_LKFGEHPMPCB_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::Void KBMCCJFGBFI()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KDPBPEIEHKN_KBMCCJFGBFI_OFFSET))();
	}
};
