#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class Camera; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine { class Texture2D; }

#define EBNJPKAMMPA_ACFFBEKNLBA_OFFSET UNITYSDK_OFFSET(0x1C576870)
#define EBNJPKAMMPA_GLEAOMFOOJD_OFFSET UNITYSDK_OFFSET(0x1C576CD0)
#define EBNJPKAMMPA_HMBFLHBMGAA_OFFSET UNITYSDK_OFFSET(0x1C577760)
#define EBNJPKAMMPA_IBMJAJDEFJI_OFFSET UNITYSDK_OFFSET(0x1C5772F0)
#define EBNJPKAMMPA_LHMGBDNEKHE_OFFSET UNITYSDK_OFFSET(0x1C577290)
#define EBNJPKAMMPA_LMNAALLMFCC_OFFSET UNITYSDK_OFFSET(0x1C5768F0)
#define EBNJPKAMMPA_NCAKJEDBJJE_OFFSET UNITYSDK_OFFSET(0x1C5772A0)
#define EBNJPKAMMPA_PHCHMKMFKEE_OFFSET UNITYSDK_OFFSET(0x1C576F50)
#define EBNJPKAMMPA_PONJFEHGOLC_OFFSET UNITYSDK_OFFSET(0x1C5771E0)
#define EBNJPKAMMPA__CTOR_OFFSET UNITYSDK_OFFSET(0x1C576830)

inline static constexpr unsigned int EBNJPKAMMPA_TypeDefinitionIndex = 92118;

class EBNJPKAMMPA : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet__NKHDCODGIIJ_k__BackingField()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(EBNJPKAMMPA_TypeDefinitionIndex)->GetStaticField(0xD0A0);
	}
	// static const ::System::String* NAHJGHGBCBI; // 0x0
	::System::Int32 KGBCOENLCLG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNJPKAMMPA__CTOR_OFFSET))(this);
	}

	::UnityEngine::RenderTexture* ACFFBEKNLBA()
	{
		return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNJPKAMMPA_ACFFBEKNLBA_OFFSET))(this);
	}

	::System::Void LMNAALLMFCC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNJPKAMMPA_LMNAALLMFCC_OFFSET))(this);
	}

	::System::Void PHCHMKMFKEE(::UnityEngine::Camera* MEHDIPJFKFG)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + EBNJPKAMMPA_PHCHMKMFKEE_OFFSET))(this, MEHDIPJFKFG);
	}

	static ::System::Boolean LHMGBDNEKHE()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + EBNJPKAMMPA_LHMGBDNEKHE_OFFSET))();
	}

	::System::Void PONJFEHGOLC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNJPKAMMPA_PONJFEHGOLC_OFFSET))(this);
	}

	::System::Void NCAKJEDBJJE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNJPKAMMPA_NCAKJEDBJJE_OFFSET))(this);
	}

	::System::Void IBMJAJDEFJI(::System::Int32 NNMAHHHEGNE, ::UnityEngine::Texture2D* JKGOCEMFHBA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + EBNJPKAMMPA_IBMJAJDEFJI_OFFSET))(this, NNMAHHHEGNE, JKGOCEMFHBA);
	}

	::System::Void GLEAOMFOOJD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EBNJPKAMMPA_GLEAOMFOOJD_OFFSET))(this);
	}

	static ::System::Void HMBFLHBMGAA(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + EBNJPKAMMPA_HMBFLHBMGAA_OFFSET))(HNKPIJBBEMN);
	}
};
