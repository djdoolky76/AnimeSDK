#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }

#define BF48C9451FC12620_E94400D7AB1C8C0F_ED56CB31FB1F8726_OFFSET UNITYSDK_OFFSET(0xCD2E090)
#define BF48C9451FC12620_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xCD2E060)
#define BF48C9451FC12620_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xCD2E080)

inline static constexpr unsigned int BF48C9451FC12620_E94400D7AB1C8C0F_TypeDefinitionIndex = 16111;

class BF48C9451FC12620_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::BF48C9451FC12620_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::BF48C9451FC12620_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(BF48C9451FC12620_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10220, 2);
	}
	static ::System::Func_1<::System::Boolean>** StaticGet_F7A570AC7E45875D()
	{
		return (::System::Func_1<::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BF48C9451FC12620_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x10228, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BF48C9451FC12620_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BF48C9451FC12620_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Boolean ED56CB31FB1F8726()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BF48C9451FC12620_E94400D7AB1C8C0F_ED56CB31FB1F8726_OFFSET))(this);
	}
};
