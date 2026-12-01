#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Color.h"

class LOLODANLIOM;
namespace SimpleJSON { class JSONNode; }
namespace System { class String; }

#define JJBIMHBOKMI_BCLPMFBMLMO_OFFSET UNITYSDK_OFFSET(0x163C9400)
#define JJBIMHBOKMI_OGGEBCDEGJH_OFFSET UNITYSDK_OFFSET(0x7FBFA0)
#define JJBIMHBOKMI_OHDFBFPGMJK_OFFSET UNITYSDK_OFFSET(0x7FBF90)
#define JJBIMHBOKMI_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x7FBEF0)
#define JJBIMHBOKMI_PEBIHICHKAI_OFFSET UNITYSDK_OFFSET(0x163C9780)

inline static constexpr unsigned int JJBIMHBOKMI_TypeDefinitionIndex = 51649;

struct alignas(8) JJBIMHBOKMI
{
	::LOLODANLIOM* CANDBEOIOBA; // 0x10
	::System::String* HBECBIHICJP; // 0x18
	::UnityEngine::Color PCFCNBPBBFN; // 0x20

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + JJBIMHBOKMI_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}

	::SimpleJSON::JSONNode* OHDFBFPGMJK()
	{
		return ((::SimpleJSON::JSONNode*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJBIMHBOKMI_OHDFBFPGMJK_OFFSET))(this);
	}

	static ::System::Boolean PEBIHICHKAI(::System::String* DNDEDPBHDOD, ::UnityEngine::Color& FMPOIEBNLFK)
	{
		return ((::System::Boolean(*)(::System::String*, ::UnityEngine::Color&))((::PBYTE)hIl2Cpp + JJBIMHBOKMI_PEBIHICHKAI_OFFSET))(DNDEDPBHDOD, FMPOIEBNLFK);
	}

	::System::Boolean OGGEBCDEGJH(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + JJBIMHBOKMI_OGGEBCDEGJH_OFFSET))(this, HJONGEBNAHE);
	}

	static ::System::String* BCLPMFBMLMO(::UnityEngine::Color FMPOIEBNLFK)
	{
		return ((::System::String*(*)(::UnityEngine::Color))((::PBYTE)hIl2Cpp + JJBIMHBOKMI_BCLPMFBMLMO_OFFSET))(FMPOIEBNLFK);
	}
};
