#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define NHHCAMPPDKC_FCKCKHKBFDC_OFFSET UNITYSDK_OFFSET(0x161BE5C0)
#define NHHCAMPPDKC_KOBGPABHKEF_OFFSET UNITYSDK_OFFSET(0x161BE670)
#define NHHCAMPPDKC_LINMLMJMPGC_OFFSET UNITYSDK_OFFSET(0x161BE720)
#define NHHCAMPPDKC_NLGHADNLAOH_OFFSET UNITYSDK_OFFSET(0x161BE530)
#define NHHCAMPPDKC__CCTOR_OFFSET UNITYSDK_OFFSET(0x161BE520)
#define NHHCAMPPDKC__CTOR_OFFSET UNITYSDK_OFFSET(0x161BE510)

inline static constexpr unsigned int NHHCAMPPDKC_TypeDefinitionIndex = 52379;

class NHHCAMPPDKC : public ::System::Object
{
public:
	static ::System::Single* StaticGet_OLKJFCJFONB()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(NHHCAMPPDKC_TypeDefinitionIndex)->GetStaticField(0x13810);
	}
	static ::UnityEngine::Vector3* StaticGet_MBJIIKBEJGA()
	{
		return (::UnityEngine::Vector3*)Il2CppClass::FromTypeDefinitionIndex(NHHCAMPPDKC_TypeDefinitionIndex)->GetStaticField(0x13814);
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHHCAMPPDKC__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NHHCAMPPDKC__CCTOR_OFFSET))();
	}

	static ::System::Single NLGHADNLAOH(::System::Single BLHFCICNEPE)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + NHHCAMPPDKC_NLGHADNLAOH_OFFSET))(BLHFCICNEPE);
	}

	static ::System::Single FCKCKHKBFDC(::System::Single BLHFCICNEPE)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + NHHCAMPPDKC_FCKCKHKBFDC_OFFSET))(BLHFCICNEPE);
	}

	static ::System::Single KOBGPABHKEF(::System::Single HNLLMBOPDNH)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + NHHCAMPPDKC_KOBGPABHKEF_OFFSET))(HNLLMBOPDNH);
	}

	static ::System::Single LINMLMJMPGC(::System::Single CAOJLMPKCEF)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + NHHCAMPPDKC_LINMLMJMPGC_OFFSET))(CAOJLMPKCEF);
	}
};
