#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECF4BDD0CBE4EC6D.h"
#include "unitysdk/miHoYo/HYG/LayerStreaming/LayerType.h"

class EFB6EF0C6CB38F24;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define EE653A8735910570_A0AAE075ADF95115_OFFSET UNITYSDK_OFFSET(0xA81BDD0)
#define EE653A8735910570_A16028F6418E6A29_OFFSET UNITYSDK_OFFSET(0xA81BED0)
#define EE653A8735910570_EAF52EC74596157D_OFFSET UNITYSDK_OFFSET(0xA81BEE0)
#define EE653A8735910570__CTOR_OFFSET UNITYSDK_OFFSET(0xA81BEF0)

inline static constexpr unsigned int EE653A8735910570_TypeDefinitionIndex = 3117;

class EE653A8735910570 : public ::ECF4BDD0CBE4EC6D
{
public:
	::System::Void _ctor(::System::Single B2218913F400679E)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + EE653A8735910570__CTOR_OFFSET))(this, B2218913F400679E);
	}

	::System::Void A0AAE075ADF95115(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*& E5E88E163A1E0F53, ::System::Collections::Generic::List_1<::System::UInt32>*& FBD142C2241ACE37, ::System::Collections::Generic::List_1<::System::UInt32>*& AF0A2F1B4F5291B6, ::System::Collections::Generic::IEnumerable_1<::EFB6EF0C6CB38F24*>* F59E75F494636679, ::System::Boolean B2EA29FBA199F1CC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*&, ::System::Collections::Generic::List_1<::System::UInt32>*&, ::System::Collections::Generic::List_1<::System::UInt32>*&, ::System::Collections::Generic::IEnumerable_1<::EFB6EF0C6CB38F24*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + EE653A8735910570_A0AAE075ADF95115_OFFSET))(this, E5E88E163A1E0F53, FBD142C2241ACE37, AF0A2F1B4F5291B6, F59E75F494636679, B2EA29FBA199F1CC);
	}

	::System::Void A16028F6418E6A29(::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*& BB578268137759BE, ::System::Collections::Generic::List_1<::System::UInt32>*& E69A57FE9294A46A, ::System::Collections::Generic::List_1<::System::UInt32>*& F2529F2A3B190D25, ::System::Collections::Generic::IEnumerable_1<::EFB6EF0C6CB38F24*>* AB3BFA0B2253C364, ::System::Boolean FEAE490A0226FEFD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Int32>*&, ::System::Collections::Generic::List_1<::System::UInt32>*&, ::System::Collections::Generic::List_1<::System::UInt32>*&, ::System::Collections::Generic::IEnumerable_1<::EFB6EF0C6CB38F24*>*, ::System::Boolean))((::PBYTE)hIl2Cpp + EE653A8735910570_A16028F6418E6A29_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25, AB3BFA0B2253C364, FEAE490A0226FEFD);
	}

	::miHoYo::HYG::LayerStreaming::LayerType EAF52EC74596157D()
	{
		return ((::miHoYo::HYG::LayerStreaming::LayerType(*)(::PVOID))((::PBYTE)hIl2Cpp + EE653A8735910570_EAF52EC74596157D_OFFSET))(this);
	}
};
