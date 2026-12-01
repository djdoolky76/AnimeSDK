#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/HollowChessboard/RenderSequenceSectionType.h"
#include "unitysdk/System/Object.h"

class FMIOANELHEP;
class GMALLOMGFCH_DHMCDOKBABF;
class JIMMPLNGKLD;

#define GMALLOMGFCH_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x12DB6410)
#define GMALLOMGFCH__CCTOR_OFFSET UNITYSDK_OFFSET(0x12DB64B0)
#define GMALLOMGFCH__CTOR_OFFSET UNITYSDK_OFFSET(0x12DB64A0)

inline static constexpr unsigned int GMALLOMGFCH_TypeDefinitionIndex = 94194;

class GMALLOMGFCH : public ::System::Object
{
public:
	static ::MoleMole::HollowChessboard::RenderSequenceSectionType* StaticGet_FKEODJOKPAI()
	{
		return (::MoleMole::HollowChessboard::RenderSequenceSectionType*)Il2CppClass::FromTypeDefinitionIndex(GMALLOMGFCH_TypeDefinitionIndex)->GetStaticField(0x10DA0);
	}
	::GMALLOMGFCH_DHMCDOKBABF* DOGOPBNHANO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMALLOMGFCH__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GMALLOMGFCH__CCTOR_OFFSET))();
	}

	::FMIOANELHEP* CreateInstance(::JIMMPLNGKLD* JFOCNGJBBPF)
	{
		return ((::FMIOANELHEP*(*)(::PVOID, ::JIMMPLNGKLD*))((::PBYTE)hIl2Cpp + GMALLOMGFCH_CREATEINSTANCE_OFFSET))(this, JFOCNGJBBPF);
	}
};
