#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EEKNKPGMHCA__CCTOR_OFFSET UNITYSDK_OFFSET(0x12F0CD10)

inline static constexpr unsigned int EEKNKPGMHCA_TypeDefinitionIndex = 43466;

class EEKNKPGMHCA : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_MLLGCAJGCHA()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EEKNKPGMHCA_TypeDefinitionIndex)->GetStaticField(0x10540);
	}
	// static const ::System::String* KDBEMOEFNGO; // 0x0
	// static const ::System::Int32 HPFIHJLOLHB = 0xA; // 0x0
	// static const ::System::Int32 GBHAIFFCNLD = 0xA; // 0x0
	// static const ::System::Int32 ONGKMDKNCIE = 0x5; // 0x0
	// static const ::System::Int32 GFNGJJNBNAO = 0xA; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EEKNKPGMHCA__CCTOR_OFFSET))();
	}
};
