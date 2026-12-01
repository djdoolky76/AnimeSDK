#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/SceneConfigRuntimeDataArea.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class HPEGKKPINKI;

#define LPMGFBODIPH_BOBHLPCFLGB_OFFSET UNITYSDK_OFFSET(0x16918860)
#define LPMGFBODIPH_FGDKNPCONEP_OFFSET UNITYSDK_OFFSET(0x169189F0)
#define LPMGFBODIPH_GJFLDAODNKB_OFFSET UNITYSDK_OFFSET(0x16918850)
#define LPMGFBODIPH_JEENMBCCKMP_OFFSET UNITYSDK_OFFSET(0x16918970)
#define LPMGFBODIPH_MGHDHICENIF_1_OFFSET UNITYSDK_OFFSET(0x169189A0)
#define LPMGFBODIPH_MGHDHICENIF_OFFSET UNITYSDK_OFFSET(0x16918920)
#define LPMGFBODIPH__CTOR_OFFSET UNITYSDK_OFFSET(0x16918790)

inline static constexpr unsigned int LPMGFBODIPH_TypeDefinitionIndex = 56865;

class LPMGFBODIPH : public ::System::Object
{
public:
	::HPEGKKPINKI* DCIPOIEJBBJ; // 0x10
	::MoleMole::Config::SceneConfigRuntimeDataArea MPIDLHDOINP; // 0x18
	::System::Int32 IDHKCLCPPFK; // 0x60

	::System::Void _ctor(::HPEGKKPINKI* HBJOMBHDEDL, ::MoleMole::Config::SceneConfigRuntimeDataArea MCDHAPODMKB)
	{
		return ((::System::Void(*)(::PVOID, ::HPEGKKPINKI*, ::MoleMole::Config::SceneConfigRuntimeDataArea))((::PBYTE)hIl2Cpp + LPMGFBODIPH__CTOR_OFFSET))(this, HBJOMBHDEDL, MCDHAPODMKB);
	}

	::System::Int32 GJFLDAODNKB()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + LPMGFBODIPH_GJFLDAODNKB_OFFSET))(this);
	}

	::System::Boolean BOBHLPCFLGB(::UnityEngine::Vector3 LHCBBLIBCLL, ::System::Byte IDHKCLCPPFK)
	{
		return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::System::Byte))((::PBYTE)hIl2Cpp + LPMGFBODIPH_BOBHLPCFLGB_OFFSET))(this, LHCBBLIBCLL, IDHKCLCPPFK);
	}

	::System::Boolean MGHDHICENIF(::System::Byte KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Byte))((::PBYTE)hIl2Cpp + LPMGFBODIPH_MGHDHICENIF_OFFSET))(this, KDGLIEKCDJB);
	}

	::MoleMole::Config::SceneConfigRuntimeDataArea JEENMBCCKMP()
	{
		return ((::MoleMole::Config::SceneConfigRuntimeDataArea(*)(::PVOID))((::PBYTE)hIl2Cpp + LPMGFBODIPH_JEENMBCCKMP_OFFSET))(this);
	}

	::System::Boolean MGHDHICENIF_1(::System::Int32 KDGLIEKCDJB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LPMGFBODIPH_MGHDHICENIF_1_OFFSET))(this, KDGLIEKCDJB);
	}

	::HPEGKKPINKI* FGDKNPCONEP()
	{
		return ((::HPEGKKPINKI*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPMGFBODIPH_FGDKNPCONEP_OFFSET))(this);
	}
};
