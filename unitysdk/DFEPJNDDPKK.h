#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace UnityEngine { class Material; }

#define DFEPJNDDPKK_ADGGPMMFNPO_OFFSET UNITYSDK_OFFSET(0x196396F0)
#define DFEPJNDDPKK_ECCFACNACIA_OFFSET UNITYSDK_OFFSET(0x19639590)
#define DFEPJNDDPKK_EEGCFCFDALE_OFFSET UNITYSDK_OFFSET(0x19639630)
#define DFEPJNDDPKK_IEHCHHPFIDM_OFFSET UNITYSDK_OFFSET(0x19639850)
#define DFEPJNDDPKK_IJGPBKNAHHH_OFFSET UNITYSDK_OFFSET(0x19639790)
#define DFEPJNDDPKK_PJGNNDKNNKL_OFFSET UNITYSDK_OFFSET(0x19639910)
#define DFEPJNDDPKK__CCTOR_OFFSET UNITYSDK_OFFSET(0x19639530)
#define DFEPJNDDPKK__CTOR_OFFSET UNITYSDK_OFFSET(0x19639520)

inline static constexpr unsigned int DFEPJNDDPKK_TypeDefinitionIndex = 63412;

class DFEPJNDDPKK : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_ALOCPCAHHOF()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DFEPJNDDPKK_TypeDefinitionIndex)->GetStaticField(0x12BF0);
	}
	static ::System::Int32* StaticGet_JGFHLDIFGFO()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DFEPJNDDPKK_TypeDefinitionIndex)->GetStaticField(0x12BF4);
	}
	static ::System::Int32* StaticGet_MJOPEKLDNNF()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DFEPJNDDPKK_TypeDefinitionIndex)->GetStaticField(0x12BF8);
	}
	::UnityEngine::Material* ADMMFDBIMBF; // 0x10

	::System::Void _ctor(::UnityEngine::Material* ADMMFDBIMBF)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Material*))((::PBYTE)hIl2Cpp + DFEPJNDDPKK__CTOR_OFFSET))(this, ADMMFDBIMBF);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + DFEPJNDDPKK__CCTOR_OFFSET))();
	}

	::UnityEngine::Color ECCFACNACIA()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + DFEPJNDDPKK_ECCFACNACIA_OFFSET))(this);
	}

	::System::Void EEGCFCFDALE(::UnityEngine::Color HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + DFEPJNDDPKK_EEGCFCFDALE_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean ADGGPMMFNPO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DFEPJNDDPKK_ADGGPMMFNPO_OFFSET))(this);
	}

	::System::Void IJGPBKNAHHH(::UnityEngine::Color HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + DFEPJNDDPKK_IJGPBKNAHHH_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void IEHCHHPFIDM(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + DFEPJNDDPKK_IEHCHHPFIDM_OFFSET))(this, HNKPIJBBEMN);
	}

	::UnityEngine::Color PJGNNDKNNKL()
	{
		return ((::UnityEngine::Color(*)(::PVOID))((::PBYTE)hIl2Cpp + DFEPJNDDPKK_PJGNNDKNNKL_OFFSET))(this);
	}
};
