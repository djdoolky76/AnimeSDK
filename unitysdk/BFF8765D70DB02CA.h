#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagNode; }
namespace miHoYo::HYG::GameplayTags { class GameplayTagStructure; }
template <typename T> class A6C8DFCEAF1850E8;

#define BFF8765D70DB02CA_A427B2F359D072E7_OFFSET UNITYSDK_OFFSET(0xCA7B060)
#define BFF8765D70DB02CA_F033B3DF460C2C84_OFFSET UNITYSDK_OFFSET(0xCA7AE40)
#define BFF8765D70DB02CA_FF95AF142592A7DB_OFFSET UNITYSDK_OFFSET(0xCA7AAD0)
#define BFF8765D70DB02CA__CCTOR_OFFSET UNITYSDK_OFFSET(0xCA7A520)
#define BFF8765D70DB02CA__CTOR_OFFSET UNITYSDK_OFFSET(0xCA7A510)

inline static constexpr unsigned int BFF8765D70DB02CA_TypeDefinitionIndex = 1544;

class BFF8765D70DB02CA : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet_E09C8CD6C2BEE7FA()
	{
		return (::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(BFF8765D70DB02CA_TypeDefinitionIndex)->GetStaticField(0xAAD8, 2);
	}
	static ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>** StaticGet_F698DCD24B81031D()
	{
		return (::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>**)Il2CppClass::FromTypeDefinitionIndex(BFF8765D70DB02CA_TypeDefinitionIndex)->GetStaticField(0xAAE0, 2);
	}
	static ::miHoYo::HYG::GameplayTags::GameplayTag* StaticGet_EB4826AA92F4B898()
	{
		return (::miHoYo::HYG::GameplayTags::GameplayTag*)Il2CppClass::FromTypeDefinitionIndex(BFF8765D70DB02CA_TypeDefinitionIndex)->GetStaticField(0x7770, 1);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFF8765D70DB02CA__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BFF8765D70DB02CA__CCTOR_OFFSET))();
	}

	static ::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::miHoYo::HYG::GameplayTags::GameplayTag>*>* FF95AF142592A7DB()
	{
		return ((::System::Collections::Generic::List_1<::A6C8DFCEAF1850E8<::miHoYo::HYG::GameplayTags::GameplayTag>*>*(*)())((::PBYTE)hIl2Cpp + BFF8765D70DB02CA_FF95AF142592A7DB_OFFSET))();
	}

	static ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* F033B3DF460C2C84()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)())((::PBYTE)hIl2Cpp + BFF8765D70DB02CA_F033B3DF460C2C84_OFFSET))();
	}

	static ::System::Void A427B2F359D072E7(::miHoYo::HYG::GameplayTags::GameplayTagStructure* B5012BA159B2FFA9, ::miHoYo::HYG::GameplayTags::GameplayTagNode* B689296A1EA608B3, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>* EA4F97DD668BF1E6)
	{
		return ((::System::Void(*)(::miHoYo::HYG::GameplayTags::GameplayTagStructure*, ::miHoYo::HYG::GameplayTags::GameplayTagNode*, ::System::Collections::Generic::List_1<::miHoYo::HYG::GameplayTags::GameplayTag>*))((::PBYTE)hIl2Cpp + BFF8765D70DB02CA_A427B2F359D072E7_OFFSET))(B5012BA159B2FFA9, B689296A1EA608B3, EA4F97DD668BF1E6);
	}
};
