#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/PlaneTag.h"

class EditorGuid;
class PlaneTagSelector_SelectorDelegate;
class PlaneTag_AED68492B61B8DEA;
class PlaneTag_B1A37AE2755F6432;
namespace System { class String; }

#define PLANETAGSELECTOR_GETPLANETAG_OFFSET UNITYSDK_OFFSET(0xB3631F0)
#define PLANETAGSELECTOR_GET_TAGDESC_OFFSET UNITYSDK_OFFSET(0xB363130)
#define PLANETAGSELECTOR_GET_TAGNAME_OFFSET UNITYSDK_OFFSET(0xB3632D0)
#define PLANETAGSELECTOR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB3632E0)
#define PLANETAGSELECTOR_SETSELECTOR_OFFSET UNITYSDK_OFFSET(0xB363140)
#define PLANETAGSELECTOR_TRYGETPLANETAG_OFFSET UNITYSDK_OFFSET(0xB363050)
#define PLANETAGSELECTOR__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB3633E0)
#define PLANETAGSELECTOR__CTOR_OFFSET UNITYSDK_OFFSET(0xB3633C0)

inline static constexpr unsigned int PlaneTagSelector_TypeDefinitionIndex = 7226;

class PlaneTagSelector : public ::System::Object
{
public:
	::EditorGuid* tagGuid; // 0x10
	::PlaneTagSelector_SelectorDelegate* selector; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLANETAGSELECTOR__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::PlaneTag F3A814307CA97856)
	{
		return ((::System::Void(*)(::PVOID, ::PlaneTag))((::PBYTE)hIl2Cpp + PLANETAGSELECTOR__CTOR_1_OFFSET))(this, F3A814307CA97856);
	}

	::System::Boolean TryGetPlaneTag(::PlaneTag_B1A37AE2755F6432* EDA0F5E4E811865B, ::PlaneTag& F3A814307CA97856)
	{
		return ((::System::Boolean(*)(::PVOID, ::PlaneTag_B1A37AE2755F6432*, ::PlaneTag&))((::PBYTE)hIl2Cpp + PLANETAGSELECTOR_TRYGETPLANETAG_OFFSET))(this, EDA0F5E4E811865B, F3A814307CA97856);
	}

	::System::String* get_tagDesc()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLANETAGSELECTOR_GET_TAGDESC_OFFSET))(this);
	}

	::System::Void SetSelector(::PlaneTagSelector_SelectorDelegate* FF8DCE8D2D6AE950)
	{
		return ((::System::Void(*)(::PVOID, ::PlaneTagSelector_SelectorDelegate*))((::PBYTE)hIl2Cpp + PLANETAGSELECTOR_SETSELECTOR_OFFSET))(this, FF8DCE8D2D6AE950);
	}

	::PlaneTag GetPlaneTag(::PlaneTag_AED68492B61B8DEA* E6915E609B0DEEE4)
	{
		return ((::PlaneTag(*)(::PVOID, ::PlaneTag_AED68492B61B8DEA*))((::PBYTE)hIl2Cpp + PLANETAGSELECTOR_GETPLANETAG_OFFSET))(this, E6915E609B0DEEE4);
	}

	::System::String* get_tagName()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLANETAGSELECTOR_GET_TAGNAME_OFFSET))(this);
	}

	::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
	{
		return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + PLANETAGSELECTOR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
	}
};
