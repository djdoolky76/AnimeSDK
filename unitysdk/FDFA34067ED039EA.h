#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/UITextTextureType.h"

namespace Proto { class GuideBoardData; }
namespace System { class String; }
namespace UnityEngine { class RenderTexture; }

#define FDFA34067ED039EA_A7464220E8C05D57_OFFSET UNITYSDK_OFFSET(0xB959FB0)
#define FDFA34067ED039EA_AEB80AE42FF554EB_OFFSET UNITYSDK_OFFSET(0xB959F00)
#define FDFA34067ED039EA_BD373DBCB0EC45DB_OFFSET UNITYSDK_OFFSET(0xB959FE0)
#define FDFA34067ED039EA_E65040211BABECD0_OFFSET UNITYSDK_OFFSET(0xB959DF0)
#define FDFA34067ED039EA_E69EFA873DB49921_OFFSET UNITYSDK_OFFSET(0xB95A080)
#define FDFA34067ED039EA_E975BF927818AE61_OFFSET UNITYSDK_OFFSET(0xB95A220)
#define FDFA34067ED039EA_F65B7E69C4832C73_OFFSET UNITYSDK_OFFSET(0xB95A160)

inline static constexpr unsigned int FDFA34067ED039EA_TypeDefinitionIndex = 9543;

class FDFA34067ED039EA : public ::System::Object
{
public:
	static ::UnityEngine::RenderTexture* E65040211BABECD0(::System::String* A2844BA7B3ADC246, ::System::UInt64 FACD45542242DFC4, ::miHoYo::HYG::Entities::UITextTextureType F001312809ED3B48)
	{
		return ((::UnityEngine::RenderTexture*(*)(::System::String*, ::System::UInt64, ::miHoYo::HYG::Entities::UITextTextureType))((::PBYTE)hIl2Cpp + FDFA34067ED039EA_E65040211BABECD0_OFFSET))(A2844BA7B3ADC246, FACD45542242DFC4, F001312809ED3B48);
	}

	static ::Proto::GuideBoardData* AEB80AE42FF554EB()
	{
		return ((::Proto::GuideBoardData*(*)())((::PBYTE)hIl2Cpp + FDFA34067ED039EA_AEB80AE42FF554EB_OFFSET))();
	}

	static ::System::Void A7464220E8C05D57(::System::String* E195662459BB85EA)
	{
		return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + FDFA34067ED039EA_A7464220E8C05D57_OFFSET))(E195662459BB85EA);
	}

	static ::System::Boolean BD373DBCB0EC45DB()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FDFA34067ED039EA_BD373DBCB0EC45DB_OFFSET))();
	}

	static ::System::Void E69EFA873DB49921()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FDFA34067ED039EA_E69EFA873DB49921_OFFSET))();
	}

	static ::Proto::GuideBoardData* F65B7E69C4832C73(::Proto::GuideBoardData* A5D4EC486C57B24B)
	{
		return ((::Proto::GuideBoardData*(*)(::Proto::GuideBoardData*))((::PBYTE)hIl2Cpp + FDFA34067ED039EA_F65B7E69C4832C73_OFFSET))(A5D4EC486C57B24B);
	}

	static ::System::String* E975BF927818AE61()
	{
		return ((::System::String*(*)())((::PBYTE)hIl2Cpp + FDFA34067ED039EA_E975BF927818AE61_OFFSET))();
	}
};
