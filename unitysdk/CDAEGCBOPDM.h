#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFPLPDFKCCA.h"
#include "unitysdk/OBGPJCFIIPP.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define CDAEGCBOPDM__CCTOR_OFFSET UNITYSDK_OFFSET(0x17BC4E50)

inline static constexpr unsigned int CDAEGCBOPDM_TypeDefinitionIndex = 71104;

class CDAEGCBOPDM : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::KFPLPDFKCCA, ::System::String*>** StaticGet_JNFIEOOJBDF()
	{
		return (::System::Collections::Generic::Dictionary_2<::KFPLPDFKCCA, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(CDAEGCBOPDM_TypeDefinitionIndex)->GetStaticField(0x31020);
	}
	static ::System::Collections::Generic::Dictionary_2<::OBGPJCFIIPP, ::System::String*>** StaticGet_PANDMKMIDAM()
	{
		return (::System::Collections::Generic::Dictionary_2<::OBGPJCFIIPP, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(CDAEGCBOPDM_TypeDefinitionIndex)->GetStaticField(0x31028);
	}
	static ::System::Collections::Generic::Dictionary_2<::KFPLPDFKCCA, ::Il2CppArray<::OBGPJCFIIPP>*>** StaticGet_ACJHNGKPKAI()
	{
		return (::System::Collections::Generic::Dictionary_2<::KFPLPDFKCCA, ::Il2CppArray<::OBGPJCFIIPP>*>**)Il2CppClass::FromTypeDefinitionIndex(CDAEGCBOPDM_TypeDefinitionIndex)->GetStaticField(0x31030);
	}
	static ::Il2CppArray<::OBGPJCFIIPP>** StaticGet_MPMJNNOCPPE()
	{
		return (::Il2CppArray<::OBGPJCFIIPP>**)Il2CppClass::FromTypeDefinitionIndex(CDAEGCBOPDM_TypeDefinitionIndex)->GetStaticField(0x31038);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CDAEGCBOPDM__CCTOR_OFFSET))();
	}
};
