#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define EGFIGAFLBJK__CCTOR_OFFSET UNITYSDK_OFFSET(0x12F14240)

inline static constexpr unsigned int EGFIGAFLBJK_TypeDefinitionIndex = 39805;

class EGFIGAFLBJK : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>** StaticGet_FNBIDPBAMGD()
	{
		return (::Il2CppArray<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(EGFIGAFLBJK_TypeDefinitionIndex)->GetStaticField(0x43A30);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EGFIGAFLBJK__CCTOR_OFFSET))();
	}
};
