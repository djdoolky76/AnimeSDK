#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowPieceBlendMode.h"
#include "unitysdk/System/Object.h"

class CPMFPIFAMMA;
class PDJPDMGGCIE;
namespace MoleMole { class TextureSheetSkipFrameParam; }
namespace System { class String; }

#define MOLEMOLE_BLENDTEXTURESHEETDATAITEM_CREATEPLAYER_OFFSET UNITYSDK_OFFSET(0x1085AE10)
#define MOLEMOLE_BLENDTEXTURESHEETDATAITEM__CTOR_OFFSET UNITYSDK_OFFSET(0x1085AE80)

namespace MoleMole
{
	inline static constexpr unsigned int BlendTextureSheetDataItem_TypeDefinitionIndex = 88630;

	class BlendTextureSheetDataItem : public ::System::Object
	{
	public:
		::System::String* TextureSheetKey; // 0x10
		::MoleMole::TextureSheetSkipFrameParam* SkipFrames; // 0x18
		::System::Boolean EnableScc; // 0x20
		::System::Boolean IsMain; // 0x21
		::System::Byte _padding0[0x2];
		::System::Single Value; // 0x24
		::System::Single Saturation; // 0x28
		::MoleMole::HollowPieceBlendMode BlendMode; // 0x2C
		::System::Single Hue; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BLENDTEXTURESHEETDATAITEM__CTOR_OFFSET))(this);
		}

		::PDJPDMGGCIE* CreatePlayer(::CPMFPIFAMMA* textureSheetImpl)
		{
			return ((::PDJPDMGGCIE*(*)(::PVOID, ::CPMFPIFAMMA*))((::PBYTE)hIl2Cpp + MOLEMOLE_BLENDTEXTURESHEETDATAITEM_CREATEPLAYER_OFFSET))(this, textureSheetImpl);
		}
	};
}
