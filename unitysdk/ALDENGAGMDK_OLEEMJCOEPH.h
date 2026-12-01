#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define ALDENGAGMDK_OLEEMJCOEPH_GONFDPIFBJJ_OFFSET UNITYSDK_OFFSET(0x20CB16A0)
#define ALDENGAGMDK_OLEEMJCOEPH_LMFJKJIBJJO_OFFSET UNITYSDK_OFFSET(0x20CB1310)
#define ALDENGAGMDK_OLEEMJCOEPH__CCTOR_OFFSET UNITYSDK_OFFSET(0x20CB1270)

inline static constexpr unsigned int ALDENGAGMDK_OLEEMJCOEPH_TypeDefinitionIndex = 18646;

class ALDENGAGMDK_OLEEMJCOEPH : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::String*>*>** StaticGet_BDKELEPHKIP()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::String*>*>**)Il2CppClass::FromTypeDefinitionIndex(ALDENGAGMDK_OLEEMJCOEPH_TypeDefinitionIndex)->GetStaticField(0x82B0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + ALDENGAGMDK_OLEEMJCOEPH__CCTOR_OFFSET))();
	}

	static ::System::String* LMFJKJIBJJO(::System::Object* HNKPIJBBEMN)
	{
		return ((::System::String*(*)(::System::Object*))((::PBYTE)hIl2Cpp + ALDENGAGMDK_OLEEMJCOEPH_LMFJKJIBJJO_OFFSET))(HNKPIJBBEMN);
	}

	static ::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::String*>* GONFDPIFBJJ(::System::Type* PGOHKEAPOIF)
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Object*, ::System::String*>*(*)(::System::Type*))((::PBYTE)hIl2Cpp + ALDENGAGMDK_OLEEMJCOEPH_GONFDPIFBJJ_OFFSET))(PGOHKEAPOIF);
	}
};
