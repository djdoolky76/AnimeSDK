#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CardAppearance.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector4.h"

class CardAtlasConfig;

#define CARDAPPEARANCEBUILDER_GETDEFAULTPATTERNRECT_OFFSET UNITYSDK_OFFSET(0xCCE5E30)
#define CARDAPPEARANCEBUILDER_RESOLVEDEFAULTFACE_OFFSET UNITYSDK_OFFSET(0xCCE6140)
#define CARDAPPEARANCEBUILDER_RESOLVENORMAL_OFFSET UNITYSDK_OFFSET(0xCCE5F90)
#define CARDAPPEARANCEBUILDER_RESOLVEPATTERNRECT_OFFSET UNITYSDK_OFFSET(0xCCE5BF0)
#define CARDAPPEARANCEBUILDER_RESOLVETOPLEFTICONRECT_OFFSET UNITYSDK_OFFSET(0xCCE5990)
#define CARDAPPEARANCEBUILDER_RESOLVETOPRIGHTICONRECT_OFFSET UNITYSDK_OFFSET(0xCCE5D10)
#define CARDAPPEARANCEBUILDER_RESOLVEWILDVARIANT_OFFSET UNITYSDK_OFFSET(0xCCE5AB0)

inline static constexpr unsigned int CardAppearanceBuilder_TypeDefinitionIndex = 16021;

class CardAppearanceBuilder : public ::System::Object
{
public:
	// static const ::System::Int32 TopRightBaseColorCount = 0x4; // 0x0

	static ::System::Nullable_1<::UnityEngine::Vector4> ResolveTopLeftIconRect(::CardAtlasConfig* F060E33C3417F783, ::System::Int32 E6AF9902EBA9BD0A)
	{
		return ((::System::Nullable_1<::UnityEngine::Vector4>(*)(::CardAtlasConfig*, ::System::Int32))((::PBYTE)hIl2Cpp + CARDAPPEARANCEBUILDER_RESOLVETOPLEFTICONRECT_OFFSET))(F060E33C3417F783, E6AF9902EBA9BD0A);
	}

	static ::CardAppearance ResolveWildVariant(::CardAtlasConfig* F060E33C3417F783, ::System::Int32 E6AF9902EBA9BD0A, ::System::Int32 F97E3EDD82A2AA36)
	{
		return ((::CardAppearance(*)(::CardAtlasConfig*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CARDAPPEARANCEBUILDER_RESOLVEWILDVARIANT_OFFSET))(F060E33C3417F783, E6AF9902EBA9BD0A, F97E3EDD82A2AA36);
	}

	static ::System::Nullable_1<::UnityEngine::Vector4> ResolveTopRightIconRect(::CardAtlasConfig* F060E33C3417F783, ::System::Int32 A49D34EC4D431153)
	{
		return ((::System::Nullable_1<::UnityEngine::Vector4>(*)(::CardAtlasConfig*, ::System::Int32))((::PBYTE)hIl2Cpp + CARDAPPEARANCEBUILDER_RESOLVETOPRIGHTICONRECT_OFFSET))(F060E33C3417F783, A49D34EC4D431153);
	}

	static ::UnityEngine::Vector4 GetDefaultPatternRect(::System::Int32 E6AF9902EBA9BD0A)
	{
		return ((::UnityEngine::Vector4(*)(::System::Int32))((::PBYTE)hIl2Cpp + CARDAPPEARANCEBUILDER_GETDEFAULTPATTERNRECT_OFFSET))(E6AF9902EBA9BD0A);
	}

	static ::CardAppearance ResolveNormal(::CardAtlasConfig* F060E33C3417F783, ::System::Int32 EA3FE25ABC9C1D70, ::System::Int32 E6AF9902EBA9BD0A)
	{
		return ((::CardAppearance(*)(::CardAtlasConfig*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CARDAPPEARANCEBUILDER_RESOLVENORMAL_OFFSET))(F060E33C3417F783, EA3FE25ABC9C1D70, E6AF9902EBA9BD0A);
	}

	static ::CardAppearance ResolveDefaultFace()
	{
		return ((::CardAppearance(*)())((::PBYTE)hIl2Cpp + CARDAPPEARANCEBUILDER_RESOLVEDEFAULTFACE_OFFSET))();
	}

	static ::UnityEngine::Vector4 ResolvePatternRect(::CardAtlasConfig* F060E33C3417F783, ::System::Int32 E6AF9902EBA9BD0A)
	{
		return ((::UnityEngine::Vector4(*)(::CardAtlasConfig*, ::System::Int32))((::PBYTE)hIl2Cpp + CARDAPPEARANCEBUILDER_RESOLVEPATTERNRECT_OFFSET))(F060E33C3417F783, E6AF9902EBA9BD0A);
	}
};
