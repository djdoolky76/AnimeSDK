#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define B8BEF6E44C5B32C7_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xB401A10)
#define B8BEF6E44C5B32C7_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xB401DA0)
#define B8BEF6E44C5B32C7_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xB401C10)
#define B8BEF6E44C5B32C7_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xB401EC0)
#define B8BEF6E44C5B32C7_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xB401620)
#define B8BEF6E44C5B32C7_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xB401B20)
#define B8BEF6E44C5B32C7__CCTOR_OFFSET UNITYSDK_OFFSET(0xB401BF0)
#define B8BEF6E44C5B32C7__CTOR_OFFSET UNITYSDK_OFFSET(0xB401980)

inline static constexpr unsigned int B8BEF6E44C5B32C7_TypeDefinitionIndex = 782;

class B8BEF6E44C5B32C7 : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(B8BEF6E44C5B32C7_TypeDefinitionIndex)->GetStaticField(0x7D8C, 1);
	}
	::System::Collections::Generic::List_1<::System::UInt32>* BB6A83962DF8263F; // 0x10
	::System::Collections::Generic::List_1<::System::UInt32>* F116F5E32F6657BF; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8BEF6E44C5B32C7__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + B8BEF6E44C5B32C7__CCTOR_OFFSET))();
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B8BEF6E44C5B32C7_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B8BEF6E44C5B32C7_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B8BEF6E44C5B32C7_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B8BEF6E44C5B32C7_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B8BEF6E44C5B32C7_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + B8BEF6E44C5B32C7_BF237D71814E0515_OFFSET))();
	}
};
