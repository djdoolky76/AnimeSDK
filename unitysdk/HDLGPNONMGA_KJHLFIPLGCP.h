#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class UIControlItem; }
namespace System { class String; }
namespace System { class Type; }

#define HDLGPNONMGA_KJHLFIPLGCP_EODEKENOPLA_1_OFFSET UNITYSDK_OFFSET(0x1302DFC0)
#define HDLGPNONMGA_KJHLFIPLGCP_EODEKENOPLA_OFFSET UNITYSDK_OFFSET(0x1302DF30)
#define HDLGPNONMGA_KJHLFIPLGCP_FDOKMPHMCEE_OFFSET UNITYSDK_OFFSET(0x1302E6F0)
#define HDLGPNONMGA_KJHLFIPLGCP_GAOEFIFICHM_OFFSET UNITYSDK_OFFSET(0x1302EA90)
#define HDLGPNONMGA_KJHLFIPLGCP__CTOR_OFFSET UNITYSDK_OFFSET(0x1302DF20)

inline static constexpr unsigned int HDLGPNONMGA_KJHLFIPLGCP_TypeDefinitionIndex = 56896;

class HDLGPNONMGA_KJHLFIPLGCP : public ::System::Object
{
public:
	::System::Type* BIFPDFJAKIP; // 0x10
	::System::String* FPIJKKALDNK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDLGPNONMGA_KJHLFIPLGCP__CTOR_OFFSET))(this);
	}

	::System::String* EODEKENOPLA(::MoleMole::UIControlItem* NLIGAOIEMNM, ::System::Int32 BIOCAHKFBAA, ::System::String* BIMHIJCBMFN, ::System::Boolean ENPHHLGMKEA)
	{
		return ((::System::String*(*)(::PVOID, ::MoleMole::UIControlItem*, ::System::Int32, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + HDLGPNONMGA_KJHLFIPLGCP_EODEKENOPLA_OFFSET))(this, NLIGAOIEMNM, BIOCAHKFBAA, BIMHIJCBMFN, ENPHHLGMKEA);
	}

	::System::String* FDOKMPHMCEE(::MoleMole::UIControlItem* NLIGAOIEMNM, ::System::Boolean ENPHHLGMKEA)
	{
		return ((::System::String*(*)(::PVOID, ::MoleMole::UIControlItem*, ::System::Boolean))((::PBYTE)hIl2Cpp + HDLGPNONMGA_KJHLFIPLGCP_FDOKMPHMCEE_OFFSET))(this, NLIGAOIEMNM, ENPHHLGMKEA);
	}

	::System::String* EODEKENOPLA_1(::MoleMole::UIControlItem* NLIGAOIEMNM, ::System::String* BIOCAHKFBAA, ::System::String* BIMHIJCBMFN, ::System::Boolean ENPHHLGMKEA)
	{
		return ((::System::String*(*)(::PVOID, ::MoleMole::UIControlItem*, ::System::String*, ::System::String*, ::System::Boolean))((::PBYTE)hIl2Cpp + HDLGPNONMGA_KJHLFIPLGCP_EODEKENOPLA_1_OFFSET))(this, NLIGAOIEMNM, BIOCAHKFBAA, BIMHIJCBMFN, ENPHHLGMKEA);
	}

	::System::String* GAOEFIFICHM(::MoleMole::UIControlItem* NLIGAOIEMNM)
	{
		return ((::System::String*(*)(::PVOID, ::MoleMole::UIControlItem*))((::PBYTE)hIl2Cpp + HDLGPNONMGA_KJHLFIPLGCP_GAOEFIFICHM_OFFSET))(this, NLIGAOIEMNM);
	}
};
