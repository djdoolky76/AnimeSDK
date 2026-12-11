#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"
#include "unitysdk/miHoYo/HYG/CppRepDataError.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::IO { class MemoryStream; }
namespace miHoYo::HYG { class CppRepDataObject; }
namespace miHoYo::HYG { class IRepSerializer; }

#define A38A26603AC399B7_A10EAD2445D791EF_OFFSET UNITYSDK_OFFSET(0xB7E6830)
#define A38A26603AC399B7_A4773E6E0D8DA158_OFFSET UNITYSDK_OFFSET(0xB7E72A0)
#define A38A26603AC399B7_AA1A1F88438BE0F6_OFFSET UNITYSDK_OFFSET(0xB7E7390)
#define A38A26603AC399B7_AC930CDDCC3BCAEC_OFFSET UNITYSDK_OFFSET(0xB7E7AE0)
#define A38A26603AC399B7_B7F211A2DA93F10E_OFFSET UNITYSDK_OFFSET(0xB7E6D80)
#define A38A26603AC399B7_BA85F67752A728AA_OFFSET UNITYSDK_OFFSET(0xB7E6EC0)
#define A38A26603AC399B7_BBD7907C5A631D5F_OFFSET UNITYSDK_OFFSET(0xB7E7190)
#define A38A26603AC399B7_E7121537A18C7510_OFFSET UNITYSDK_OFFSET(0xB7E6C70)
#define A38A26603AC399B7_ED1529DE0624A981_OFFSET UNITYSDK_OFFSET(0xB7E8540)
#define A38A26603AC399B7_F4BEF2B485B7F69A_OFFSET UNITYSDK_OFFSET(0xB7E77B0)
#define A38A26603AC399B7_F544BC82DC82D923_OFFSET UNITYSDK_OFFSET(0xB7E8680)
#define A38A26603AC399B7_F9904F7C7F75B4D7_OFFSET UNITYSDK_OFFSET(0xB7E8820)
#define A38A26603AC399B7__CCTOR_OFFSET UNITYSDK_OFFSET(0xB7E8770)

inline static constexpr unsigned int A38A26603AC399B7_TypeDefinitionIndex = 8957;

class A38A26603AC399B7 : public ::System::Object
{
public:
	static ::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::UInt64, ::System::String*>>** StaticGet_F04D714429DC3C30()
	{
		return (::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::UInt64, ::System::String*>>**)Il2CppClass::FromTypeDefinitionIndex(A38A26603AC399B7_TypeDefinitionIndex)->GetStaticField(0xC9F0, 2);
	}
	static ::System::Boolean* StaticGet_E8997EA84A11ACCB()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(A38A26603AC399B7_TypeDefinitionIndex)->GetStaticField(0x7FA4, 1);
	}
	static ::System::Boolean* StaticGet_F82F54BB60350E07()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(A38A26603AC399B7_TypeDefinitionIndex)->GetStaticField(0x7FA5, 1);
	}
	static ::System::Single* StaticGet_A5D4533BB7DED8E8()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(A38A26603AC399B7_TypeDefinitionIndex)->GetStaticField(0x7FA8, 1);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + A38A26603AC399B7__CCTOR_OFFSET))();
	}

	static ::System::Boolean A10EAD2445D791EF(::miHoYo::HYG::CppRepDataObject*& E2119D4F273CB54E, ::Il2CppArray<::System::Byte>* A4B9D9E250027540, ::System::Int32 A766843D968F3F74, ::miHoYo::HYG::CppRepDataError& BF2D9C596B514F72, ::System::String*& AFD6F65B8272C143)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::CppRepDataObject*&, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::miHoYo::HYG::CppRepDataError&, ::System::String*&))((::PBYTE)hIl2Cpp + A38A26603AC399B7_A10EAD2445D791EF_OFFSET))(E2119D4F273CB54E, A4B9D9E250027540, A766843D968F3F74, BF2D9C596B514F72, AFD6F65B8272C143);
	}

	static ::System::Void B7F211A2DA93F10E(::miHoYo::HYG::CppRepDataObject* E2119D4F273CB54E, ::miHoYo::HYG::IRepSerializer* A4AF83EF5BBE044B, ::System::String* A446996F50BA2D0B, ::System::UInt64 FFD02C3754DD2B09)
	{
		return ((::System::Void(*)(::miHoYo::HYG::CppRepDataObject*, ::miHoYo::HYG::IRepSerializer*, ::System::String*, ::System::UInt64))((::PBYTE)hIl2Cpp + A38A26603AC399B7_B7F211A2DA93F10E_OFFSET))(E2119D4F273CB54E, A4AF83EF5BBE044B, A446996F50BA2D0B, FFD02C3754DD2B09);
	}

	static ::System::Boolean BBD7907C5A631D5F(::System::Type* A446996F50BA2D0B, ::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
	{
		return ((::System::Boolean(*)(::System::Type*, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + A38A26603AC399B7_BBD7907C5A631D5F_OFFSET))(A446996F50BA2D0B, EE32B1CCBFAD5A5B);
	}

	static ::System::Void E7121537A18C7510(::miHoYo::HYG::CppRepDataObject*& E2119D4F273CB54E)
	{
		return ((::System::Void(*)(::miHoYo::HYG::CppRepDataObject*&))((::PBYTE)hIl2Cpp + A38A26603AC399B7_E7121537A18C7510_OFFSET))(E2119D4F273CB54E);
	}

	static ::System::Int32 A4773E6E0D8DA158(::miHoYo::HYG::CppRepDataObject* E2119D4F273CB54E)
	{
		return ((::System::Int32(*)(::miHoYo::HYG::CppRepDataObject*))((::PBYTE)hIl2Cpp + A38A26603AC399B7_A4773E6E0D8DA158_OFFSET))(E2119D4F273CB54E);
	}

	static ::System::Boolean AA1A1F88438BE0F6(::miHoYo::HYG::CppRepDataObject*& E2119D4F273CB54E, ::Il2CppArray<::System::Byte>* A4B9D9E250027540, ::System::Int32 A766843D968F3F74, ::System::String*& BF2D9C596B514F72)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::CppRepDataObject*&, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::String*&))((::PBYTE)hIl2Cpp + A38A26603AC399B7_AA1A1F88438BE0F6_OFFSET))(E2119D4F273CB54E, A4B9D9E250027540, A766843D968F3F74, BF2D9C596B514F72);
	}

	static ::System::Boolean F4BEF2B485B7F69A(::miHoYo::HYG::CppRepDataObject* E2119D4F273CB54E, ::miHoYo::HYG::IRepSerializer* A4AF83EF5BBE044B, ::System::String*& B3024CD6CFE45067)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::CppRepDataObject*, ::miHoYo::HYG::IRepSerializer*, ::System::String*&))((::PBYTE)hIl2Cpp + A38A26603AC399B7_F4BEF2B485B7F69A_OFFSET))(E2119D4F273CB54E, A4AF83EF5BBE044B, B3024CD6CFE45067);
	}

	static ::System::Void ED1529DE0624A981(::System::UInt64 FFD02C3754DD2B09, ::System::Type* A446996F50BA2D0B)
	{
		return ((::System::Void(*)(::System::UInt64, ::System::Type*))((::PBYTE)hIl2Cpp + A38A26603AC399B7_ED1529DE0624A981_OFFSET))(FFD02C3754DD2B09, A446996F50BA2D0B);
	}

	static ::System::Boolean BA85F67752A728AA(::miHoYo::HYG::CppRepDataObject* E2119D4F273CB54E, ::miHoYo::HYG::IRepSerializer* A4AF83EF5BBE044B, ::System::String* A446996F50BA2D0B, ::System::UInt64 FFD02C3754DD2B09, ::System::String*& B3024CD6CFE45067)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::CppRepDataObject*, ::miHoYo::HYG::IRepSerializer*, ::System::String*, ::System::UInt64, ::System::String*&))((::PBYTE)hIl2Cpp + A38A26603AC399B7_BA85F67752A728AA_OFFSET))(E2119D4F273CB54E, A4AF83EF5BBE044B, A446996F50BA2D0B, FFD02C3754DD2B09, B3024CD6CFE45067);
	}

	static ::Il2CppArray<::System::Byte>* F544BC82DC82D923(::miHoYo::HYG::CppRepDataObject* E2119D4F273CB54E)
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::miHoYo::HYG::CppRepDataObject*))((::PBYTE)hIl2Cpp + A38A26603AC399B7_F544BC82DC82D923_OFFSET))(E2119D4F273CB54E);
	}

	static ::System::Boolean AC930CDDCC3BCAEC(::miHoYo::HYG::CppRepDataObject* E2119D4F273CB54E, ::System::IO::MemoryStream* AEDF3C578BAFB882, ::miHoYo::HYG::IRepSerializer* A4AF83EF5BBE044B, ::System::String*& B3024CD6CFE45067)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::CppRepDataObject*, ::System::IO::MemoryStream*, ::miHoYo::HYG::IRepSerializer*, ::System::String*&))((::PBYTE)hIl2Cpp + A38A26603AC399B7_AC930CDDCC3BCAEC_OFFSET))(E2119D4F273CB54E, AEDF3C578BAFB882, A4AF83EF5BBE044B, B3024CD6CFE45067);
	}

	static ::System::Boolean F9904F7C7F75B4D7(::miHoYo::HYG::CppRepDataObject* E2119D4F273CB54E, ::miHoYo::HYG::IRepSerializer* A4AF83EF5BBE044B, ::System::String*& FE3BE426BD9C4AFA)
	{
		return ((::System::Boolean(*)(::miHoYo::HYG::CppRepDataObject*, ::miHoYo::HYG::IRepSerializer*, ::System::String*&))((::PBYTE)hIl2Cpp + A38A26603AC399B7_F9904F7C7F75B4D7_OFFSET))(E2119D4F273CB54E, A4AF83EF5BBE044B, FE3BE426BD9C4AFA);
	}
};
