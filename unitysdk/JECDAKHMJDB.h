#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JECDAKHMJDB_HBLOHFDAJGJ_OFFSET UNITYSDK_OFFSET(0x165BF700)
#define JECDAKHMJDB_MJMACDEJPML_OFFSET UNITYSDK_OFFSET(0x165BF880)
#define JECDAKHMJDB__CCTOR_OFFSET UNITYSDK_OFFSET(0x165BF6E0)

inline static constexpr unsigned int JECDAKHMJDB_TypeDefinitionIndex = 49433;

class JECDAKHMJDB : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_OCLMAFPNBDA()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(JECDAKHMJDB_TypeDefinitionIndex)->GetStaticField(0x14B00);
	}
	static ::System::Boolean* StaticGet_KJKOGBMHPHI()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(JECDAKHMJDB_TypeDefinitionIndex)->GetStaticField(0x14B04);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JECDAKHMJDB__CCTOR_OFFSET))();
	}

	static ::System::Boolean HBLOHFDAJGJ()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + JECDAKHMJDB_HBLOHFDAJGJ_OFFSET))();
	}

	static ::System::Boolean MJMACDEJPML()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + JECDAKHMJDB_MJMACDEJPML_OFFSET))();
	}
};
