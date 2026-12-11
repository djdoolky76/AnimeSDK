#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Entities/HoldableRestoreStrategy.h"
#include "unitysdk/miHoYo/HYG/Entities/ToolInstructionType.h"
#include "unitysdk/BF087154DCA71FF2.h"
#include "unitysdk/F53D560167D75CD2.h"
#include "unitysdk/miHoYo/HYG/Entities/ATLStateInfo.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class RepSerializeContext; }

#define B4C2D57D266741F4_A008D5BD5C0B3835_OFFSET UNITYSDK_OFFSET(0x89CA9B0)
#define B4C2D57D266741F4_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0x89CB640)
#define B4C2D57D266741F4_A9A373C746F45EEE_OFFSET UNITYSDK_OFFSET(0x89CA3A0)
#define B4C2D57D266741F4_B0B5A20647C01C06_OFFSET UNITYSDK_OFFSET(0x89CB570)
#define B4C2D57D266741F4_B6199996AF0E8885_OFFSET UNITYSDK_OFFSET(0x89CAB40)
#define B4C2D57D266741F4_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0x89CA6B0)
#define B4C2D57D266741F4_B7536E1F8DFB5973_OFFSET UNITYSDK_OFFSET(0x89CA7C0)
#define B4C2D57D266741F4_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0x89CA610)
#define B4C2D57D266741F4_E4AF05C1649F25D2_OFFSET UNITYSDK_OFFSET(0x89CAF40)
#define B4C2D57D266741F4_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0x89CB1C0)
#define B4C2D57D266741F4_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0x89CAD60)
#define B4C2D57D266741F4_EA198F31E33523DD_OFFSET UNITYSDK_OFFSET(0x89CB4D0)
#define B4C2D57D266741F4_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0x89CB0C0)
#define B4C2D57D266741F4__CTOR_OFFSET UNITYSDK_OFFSET(0x89CB060)

inline static constexpr unsigned int B4C2D57D266741F4_TypeDefinitionIndex = 20071;

class B4C2D57D266741F4 : public ::System::Object
{
public:
	::System::Action_2<::miHoYo::HYG::Entities::ToolInstructionType, ::System::Boolean>* FB071BF461497C26; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::UInt64, ::miHoYo::HYG::Entities::HoldableRestoreStrategy>* E00B7E1F97141188; // 0x18
	::System::Boolean F29DFEF5477526BE; // 0x20
	::System::Boolean E09CF7BFD863E52D; // 0x21
	::System::Byte _padding0[0x6];
	::miHoYo::HYG::Entities::Entity ED68A360C1883881; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4C2D57D266741F4__CTOR_OFFSET))(this);
	}

	::System::Void A9A373C746F45EEE(::System::Boolean A131821CB2176346)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B4C2D57D266741F4_A9A373C746F45EEE_OFFSET))(this, A131821CB2176346);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B4C2D57D266741F4_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void B7536E1F8DFB5973()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4C2D57D266741F4_B7536E1F8DFB5973_OFFSET))(this);
	}

	::System::Void A008D5BD5C0B3835(::miHoYo::HYG::Entities::ATLStateInfo B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ATLStateInfo))((::PBYTE)hIl2Cpp + B4C2D57D266741F4_A008D5BD5C0B3835_OFFSET))(this, B3024CD6CFE45067);
	}

	::System::Void B6199996AF0E8885(::miHoYo::HYG::Entities::ATLStateInfo B3024CD6CFE45067)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::ATLStateInfo))((::PBYTE)hIl2Cpp + B4C2D57D266741F4_B6199996AF0E8885_OFFSET))(this, B3024CD6CFE45067);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B4C2D57D266741F4_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4C2D57D266741F4_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::BF087154DCA71FF2 E4AF05C1649F25D2(::BF087154DCA71FF2 A56D307E57533B83)
	{
		return ((::BF087154DCA71FF2(*)(::PVOID, ::BF087154DCA71FF2))((::PBYTE)hIl2Cpp + B4C2D57D266741F4_E4AF05C1649F25D2_OFFSET))(this, A56D307E57533B83);
	}

	::System::Void EEC32A73BEA7FF1C(::F53D560167D75CD2 F750764AA6339393, ::System::Action_2<::miHoYo::HYG::Entities::ToolInstructionType, ::System::Boolean>* E570478785AD27A3)
	{
		return ((::System::Void(*)(::PVOID, ::F53D560167D75CD2, ::System::Action_2<::miHoYo::HYG::Entities::ToolInstructionType, ::System::Boolean>*))((::PBYTE)hIl2Cpp + B4C2D57D266741F4_EEC32A73BEA7FF1C_OFFSET))(this, F750764AA6339393, E570478785AD27A3);
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + B4C2D57D266741F4_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}

	::System::Void EA198F31E33523DD(::System::Boolean A4D997F98A400CE4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B4C2D57D266741F4_EA198F31E33523DD_OFFSET))(this, A4D997F98A400CE4);
	}

	::System::Void B0B5A20647C01C06()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4C2D57D266741F4_B0B5A20647C01C06_OFFSET))(this);
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + B4C2D57D266741F4_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}
};
