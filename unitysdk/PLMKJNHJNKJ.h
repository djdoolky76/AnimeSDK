#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define PLMKJNHJNKJ_HIIPBFPMILP_OFFSET UNITYSDK_OFFSET(0x1878D340)
#define PLMKJNHJNKJ_MFNMDFPJHKD_OFFSET UNITYSDK_OFFSET(0x1878D3D0)
#define PLMKJNHJNKJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x1878D300)
#define PLMKJNHJNKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1878D2F0)

inline static constexpr unsigned int PLMKJNHJNKJ_TypeDefinitionIndex = 95106;

class PLMKJNHJNKJ : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_AKGLDFKBIAA()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(PLMKJNHJNKJ_TypeDefinitionIndex)->GetStaticField(0xE230);
	}
	static ::System::Int32* StaticGet_JBECDEHJNAL()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(PLMKJNHJNKJ_TypeDefinitionIndex)->GetStaticField(0xE234);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLMKJNHJNKJ__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PLMKJNHJNKJ__CCTOR_OFFSET))();
	}

	static ::System::Boolean HIIPBFPMILP()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + PLMKJNHJNKJ_HIIPBFPMILP_OFFSET))();
	}

	static ::System::Void MFNMDFPJHKD(::System::Boolean GBKFBFNDLCL)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + PLMKJNHJNKJ_MFNMDFPJHKD_OFFSET))(GBKFBFNDLCL);
	}
};
