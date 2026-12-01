#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;
class NEGEHCIFJFL;

#define NEGEHCIFJFL_KDHLIJFMAJH_OGKBODDKJOO_OFFSET UNITYSDK_OFFSET(0x10D75580)
#define NEGEHCIFJFL_KDHLIJFMAJH__CTOR_OFFSET UNITYSDK_OFFSET(0x10D75570)

inline static constexpr unsigned int NEGEHCIFJFL_KDHLIJFMAJH_TypeDefinitionIndex = 81045;

class NEGEHCIFJFL_KDHLIJFMAJH : public ::System::Object
{
public:
	::NEGEHCIFJFL* FNBOEMNMCMG; // 0x10
	::System::Int32 LODGKPNOLLI; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEGEHCIFJFL_KDHLIJFMAJH__CTOR_OFFSET))(this);
	}

	::System::Void OGKBODDKJOO(::FNNGPGNPAME* DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + NEGEHCIFJFL_KDHLIJFMAJH_OGKBODDKJOO_OFFSET))(this, DCFGPKLKLCF);
	}
};
