#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace SimpleJSON { class JSONNode; }
namespace System { class String; }

#define CEPLLIEOPNC_CBLNILGPENB_OFFSET UNITYSDK_OFFSET(0x12C26380)
#define CEPLLIEOPNC_EQUALS_OFFSET UNITYSDK_OFFSET(0x12C25F80)
#define CEPLLIEOPNC_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x12C262A0)
#define CEPLLIEOPNC_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x12C261B0)
#define CEPLLIEOPNC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x12C26040)
#define CEPLLIEOPNC_GKIGNIHNGPP_OFFSET UNITYSDK_OFFSET(0x12C26300)
#define CEPLLIEOPNC_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x12C26370)
#define CEPLLIEOPNC_PAHJGAJIPPK_OFFSET UNITYSDK_OFFSET(0x12C26590)
#define CEPLLIEOPNC_PEALMBKFFAL_OFFSET UNITYSDK_OFFSET(0x12C266D0)
#define CEPLLIEOPNC__CTOR_OFFSET UNITYSDK_OFFSET(0x12C261A0)

inline static constexpr unsigned int CEPLLIEOPNC_TypeDefinitionIndex = 68325;

class CEPLLIEOPNC : public ::System::Object
{
public:
	::System::String* FONLEGGINOJ; // 0x10
	::System::String* JJFGBIBKKOB; // 0x18
	::System::Boolean BFCFBIIDNDK; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CEPLLIEOPNC__CTOR_OFFSET))(this);
	}

	::System::Boolean Equals(::CEPLLIEOPNC* AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::CEPLLIEOPNC*))((::PBYTE)hIl2Cpp + CEPLLIEOPNC_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEPLLIEOPNC_GETHASHCODE_OFFSET))(this);
	}

	static ::System::Boolean GCBMLKHCMPC(::CEPLLIEOPNC* BIEMAHMEEOM, ::CEPLLIEOPNC* KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::CEPLLIEOPNC*, ::CEPLLIEOPNC*))((::PBYTE)hIl2Cpp + CEPLLIEOPNC_GCBMLKHCMPC_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}

	static ::System::Boolean FCJEACJMACP(::CEPLLIEOPNC* BIEMAHMEEOM, ::CEPLLIEOPNC* KHENOEGPMPK)
	{
		return ((::System::Boolean(*)(::CEPLLIEOPNC*, ::CEPLLIEOPNC*))((::PBYTE)hIl2Cpp + CEPLLIEOPNC_FCJEACJMACP_OFFSET))(BIEMAHMEEOM, KHENOEGPMPK);
	}

	::System::Boolean GKIGNIHNGPP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CEPLLIEOPNC_GKIGNIHNGPP_OFFSET))(this);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CEPLLIEOPNC_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Void CBLNILGPENB(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Void(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + CEPLLIEOPNC_CBLNILGPENB_OFFSET))(this, HJONGEBNAHE);
	}

	::System::Boolean PAHJGAJIPPK(::System::Object* AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + CEPLLIEOPNC_PAHJGAJIPPK_OFFSET))(this, AKKLNKEOECJ);
	}

	::System::Boolean PEALMBKFFAL(::SimpleJSON::JSONNode* HJONGEBNAHE)
	{
		return ((::System::Boolean(*)(::PVOID, ::SimpleJSON::JSONNode*))((::PBYTE)hIl2Cpp + CEPLLIEOPNC_PEALMBKFFAL_OFFSET))(this, HJONGEBNAHE);
	}
};
