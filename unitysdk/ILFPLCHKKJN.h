#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace UnityEngine { class RenderTexture; }
namespace UnityEngine::NAPRenderPipeline0 { class RTHandle; }

#define ILFPLCHKKJN_BCHHJNBACHJ_OFFSET UNITYSDK_OFFSET(0x146FA550)
#define ILFPLCHKKJN_HGIACFPEPKO_OFFSET UNITYSDK_OFFSET(0x146FA250)
#define ILFPLCHKKJN_LCFCGHCCEPK_OFFSET UNITYSDK_OFFSET(0x146FA1F0)
#define ILFPLCHKKJN_NHLACHHHCFH_OFFSET UNITYSDK_OFFSET(0x146FA2D0)
#define ILFPLCHKKJN__CTOR_OFFSET UNITYSDK_OFFSET(0x146FA1E0)

inline static constexpr unsigned int ILFPLCHKKJN_TypeDefinitionIndex = 58278;

class ILFPLCHKKJN : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_DPNIBCCNOHJ()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ILFPLCHKKJN_TypeDefinitionIndex)->GetStaticField(0x11D50);
	}
	// static const ::System::Single OMELHFFIFLM; // 0x0
	::UnityEngine::NAPRenderPipeline0::RTHandle* DPAKDEHKGDI; // 0x10
	::System::UInt32 DJPBMHAGBMA; // 0x18

	::System::Void _ctor(::System::UInt32 CJDHHKACOIJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ILFPLCHKKJN__CTOR_OFFSET))(this, CJDHHKACOIJ);
	}

	::System::Boolean LCFCGHCCEPK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ILFPLCHKKJN_LCFCGHCCEPK_OFFSET))(this);
	}

	::System::Void HGIACFPEPKO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ILFPLCHKKJN_HGIACFPEPKO_OFFSET))(this);
	}

	::System::Boolean NHLACHHHCFH(::System::Single IBMCCKCJFAC, ::System::Single DFBGGOICEMJ, ::System::String* IIGFKGGJACH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Single, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + ILFPLCHKKJN_NHLACHHHCFH_OFFSET))(this, IBMCCKCJFAC, DFBGGOICEMJ, IIGFKGGJACH);
	}

	::UnityEngine::RenderTexture* BCHHJNBACHJ()
	{
		return ((::UnityEngine::RenderTexture*(*)(::PVOID))((::PBYTE)hIl2Cpp + ILFPLCHKKJN_BCHHJNBACHJ_OFFSET))(this);
	}
};
