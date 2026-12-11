#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define E96930FFA229C72F_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xC49BC00)
#define E96930FFA229C72F_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC49BD40)
#define E96930FFA229C72F_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xC49C220)
#define E96930FFA229C72F_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xC49BE30)
#define E96930FFA229C72F_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xC49C570)
#define E96930FFA229C72F_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0xC49C170)
#define E96930FFA229C72F__CCTOR_OFFSET UNITYSDK_OFFSET(0xC49C550)
#define E96930FFA229C72F__CTOR_OFFSET UNITYSDK_OFFSET(0xC49BCE0)

inline static constexpr unsigned int E96930FFA229C72F_TypeDefinitionIndex = 13049;

class E96930FFA229C72F : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(E96930FFA229C72F_TypeDefinitionIndex)->GetStaticField(0x892C, 1);
	}
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::System::UInt32>*>* F46DA112278E53D0; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E96930FFA229C72F__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E96930FFA229C72F__CCTOR_OFFSET))();
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E96930FFA229C72F_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E96930FFA229C72F_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + E96930FFA229C72F_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E96930FFA229C72F_F9F7B2FD87445509_OFFSET))(this);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + E96930FFA229C72F_BF237D71814E0515_OFFSET))();
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + E96930FFA229C72F_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}
};
