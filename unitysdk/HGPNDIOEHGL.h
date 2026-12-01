#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CJIJEOOILCE_MALJLDMPGIK.h"
#include "unitysdk/HGPNDIOEHGL_POHGEIBFKBG.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/EntityHandle.h"

#define HGPNDIOEHGL_FMEMDGEKCEG_OFFSET UNITYSDK_OFFSET(0x15CA0270)
#define HGPNDIOEHGL_PIIAGIKAEKA_OFFSET UNITYSDK_OFFSET(0x15CA0110)
#define HGPNDIOEHGL__CCTOR_OFFSET UNITYSDK_OFFSET(0x15CA0100)

inline static constexpr unsigned int HGPNDIOEHGL_TypeDefinitionIndex = 70230;

class HGPNDIOEHGL : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_IFKLAMPDINK()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HGPNDIOEHGL_TypeDefinitionIndex)->GetStaticField(0x16560);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HGPNDIOEHGL__CCTOR_OFFSET))();
	}

	static ::System::Single PIIAGIKAEKA(::MoleMole::EntityHandle GKLLGGAELNG, ::HGPNDIOEHGL_POHGEIBFKBG EOFCJIOHOBJ, ::CJIJEOOILCE_MALJLDMPGIK MBEFPKFPPDE)
	{
		return ((::System::Single(*)(::MoleMole::EntityHandle, ::HGPNDIOEHGL_POHGEIBFKBG, ::CJIJEOOILCE_MALJLDMPGIK))((::PBYTE)hIl2Cpp + HGPNDIOEHGL_PIIAGIKAEKA_OFFSET))(GKLLGGAELNG, EOFCJIOHOBJ, MBEFPKFPPDE);
	}

	static ::System::Boolean FMEMDGEKCEG(::MoleMole::EntityHandle GKLLGGAELNG, ::HGPNDIOEHGL_POHGEIBFKBG EOFCJIOHOBJ)
	{
		return ((::System::Boolean(*)(::MoleMole::EntityHandle, ::HGPNDIOEHGL_POHGEIBFKBG))((::PBYTE)hIl2Cpp + HGPNDIOEHGL_FMEMDGEKCEG_OFFSET))(GKLLGGAELNG, EOFCJIOHOBJ);
	}
};
