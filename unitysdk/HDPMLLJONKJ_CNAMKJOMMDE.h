#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Action_1; }

#define HDPMLLJONKJ_CNAMKJOMMDE_APNCIOJFPAP_OFFSET UNITYSDK_OFFSET(0x1A3EDD90)
#define HDPMLLJONKJ_CNAMKJOMMDE_LECLCNDMCIE_OFFSET UNITYSDK_OFFSET(0x1A3EDB00)
#define HDPMLLJONKJ_CNAMKJOMMDE_ODLFGIMHFDH_OFFSET UNITYSDK_OFFSET(0x1A3EDB90)
#define HDPMLLJONKJ_CNAMKJOMMDE__CTOR_OFFSET UNITYSDK_OFFSET(0x1A3EDAF0)

inline static constexpr unsigned int HDPMLLJONKJ_CNAMKJOMMDE_TypeDefinitionIndex = 51699;

class HDPMLLJONKJ_CNAMKJOMMDE : public ::System::Object
{
public:
	::System::Action_1<::System::Boolean>* FBGPHNFBJDJ; // 0x10
	::Foundation::ViewObject::ViewObjectHandle FOHIKFEAJLO; // 0x18
	::System::Boolean CGEPDDIKIID; // 0x28
	::System::Boolean NAIANIHEEKF; // 0x29
	::System::Byte _padding0[0x2];
	::System::Int32 NLNMPJOJNGE; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPMLLJONKJ_CNAMKJOMMDE__CTOR_OFFSET))(this);
	}

	::System::Void LECLCNDMCIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPMLLJONKJ_CNAMKJOMMDE_LECLCNDMCIE_OFFSET))(this);
	}

	::System::Void ODLFGIMHFDH(::System::Boolean IELOGFDHGBM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HDPMLLJONKJ_CNAMKJOMMDE_ODLFGIMHFDH_OFFSET))(this, IELOGFDHGBM);
	}

	::System::Void APNCIOJFPAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDPMLLJONKJ_CNAMKJOMMDE_APNCIOJFPAP_OFFSET))(this);
	}
};
