#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKGDNEIHDBP.h"
#include "unitysdk/POMJONGOIDF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace MoleMole::Config { class ConfigPosRot; }
namespace System { class String; }

#define AHIICMJGFHN_JKMBPGKPBCD_OFFSET UNITYSDK_OFFSET(0x1CE7AD40)
#define AHIICMJGFHN_PAGMBFEDIJN_OFFSET UNITYSDK_OFFSET(0x1CE7ACF0)

inline static constexpr unsigned int AHIICMJGFHN_TypeDefinitionIndex = 96820;

class AHIICMJGFHN : public ::System::Object
{
public:
	static ::POMJONGOIDF PAGMBFEDIJN(::IKGDNEIHDBP EGKHFKLGCKH, ::POMJONGOIDF KLFOKGABDCK)
	{
		return ((::POMJONGOIDF(*)(::IKGDNEIHDBP, ::POMJONGOIDF))((::PBYTE)hIl2Cpp + AHIICMJGFHN_PAGMBFEDIJN_OFFSET))(EGKHFKLGCKH, KLFOKGABDCK);
	}

	static ::MoleMole::EntityHandle JKMBPGKPBCD(::System::String* DLDIJMHBMAB, ::UnityEngine::Vector3 IJFJMJOFHBH, ::MoleMole::EntityHandle KDGLIEKCDJB, ::System::String* GDNBCIDDGGF, ::MoleMole::Config::ConfigPosRot* LPEFNCBDEPN, ::System::String* OJLHOOFGBAJ, ::IKGDNEIHDBP EGKHFKLGCKH)
	{
		return ((::MoleMole::EntityHandle(*)(::System::String*, ::UnityEngine::Vector3, ::MoleMole::EntityHandle, ::System::String*, ::MoleMole::Config::ConfigPosRot*, ::System::String*, ::IKGDNEIHDBP))((::PBYTE)hIl2Cpp + AHIICMJGFHN_JKMBPGKPBCD_OFFSET))(DLDIJMHBMAB, IJFJMJOFHBH, KDGLIEKCDJB, GDNBCIDDGGF, LPEFNCBDEPN, OJLHOOFGBAJ, EGKHFKLGCKH);
	}
};
