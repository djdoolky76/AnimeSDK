#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define AEC47C79E1D20635_B96B36463DD656F2_BD7E757C5CE2F992_OFFSET UNITYSDK_OFFSET(0xA742130)
#define AEC47C79E1D20635_B96B36463DD656F2_FD6853482B48B85F_OFFSET UNITYSDK_OFFSET(0xA741A10)
#define AEC47C79E1D20635_B96B36463DD656F2__CCTOR_OFFSET UNITYSDK_OFFSET(0xA742460)
#define AEC47C79E1D20635_B96B36463DD656F2__CTOR_OFFSET UNITYSDK_OFFSET(0xA742450)

inline static constexpr unsigned int AEC47C79E1D20635_B96B36463DD656F2_TypeDefinitionIndex = 2842;

class AEC47C79E1D20635_B96B36463DD656F2 : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*>** StaticGet_F9971A203C84D1D4()
	{
		return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*>**)Il2CppClass::FromTypeDefinitionIndex(AEC47C79E1D20635_B96B36463DD656F2_TypeDefinitionIndex)->GetStaticField(0xA8A0, 2);
	}
	static ::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*>** StaticGet_EEE90096EB7EC4DF()
	{
		return (::System::Collections::Generic::Dictionary_2<::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*>**)Il2CppClass::FromTypeDefinitionIndex(AEC47C79E1D20635_B96B36463DD656F2_TypeDefinitionIndex)->GetStaticField(0xA8A8, 2);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEC47C79E1D20635_B96B36463DD656F2__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AEC47C79E1D20635_B96B36463DD656F2__CCTOR_OFFSET))();
	}

	static ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* FD6853482B48B85F(::miHoYo::HYG::GameplayTags::GameplayTag E9AF42A331F4B8B1)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + AEC47C79E1D20635_B96B36463DD656F2_FD6853482B48B85F_OFFSET))(E9AF42A331F4B8B1);
	}

	static ::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>* BD7E757C5CE2F992(::miHoYo::HYG::GameplayTags::GameplayTag E9AF42A331F4B8B1)
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::miHoYo::HYG::GameplayTags::GameplayTag>*(*)(::miHoYo::HYG::GameplayTags::GameplayTag))((::PBYTE)hIl2Cpp + AEC47C79E1D20635_B96B36463DD656F2_BD7E757C5CE2F992_OFFSET))(E9AF42A331F4B8B1);
	}
};
