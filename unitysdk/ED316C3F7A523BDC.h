#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class RepSerializeContext; }

#define ED316C3F7A523BDC_A42E2A4FFF2B8D22_OFFSET UNITYSDK_OFFSET(0x67BF180)
#define ED316C3F7A523BDC_A757E7387F172579_1_OFFSET UNITYSDK_OFFSET(0x67BF210)
#define ED316C3F7A523BDC_A757E7387F172579_OFFSET UNITYSDK_OFFSET(0x67BF390)
#define ED316C3F7A523BDC_BF95698618A037B0_OFFSET UNITYSDK_OFFSET(0x67BF5B0)
#define ED316C3F7A523BDC_E5B9F429B3FF1538_OFFSET UNITYSDK_OFFSET(0x67BF4E0)
#define ED316C3F7A523BDC_F0C04FFF4E99571C_OFFSET UNITYSDK_OFFSET(0x67BF450)
#define ED316C3F7A523BDC_F79DE32860FE3CC8_OFFSET UNITYSDK_OFFSET(0x67BF640)

inline static constexpr unsigned int ED316C3F7A523BDC_TypeDefinitionIndex = 26510;

class ED316C3F7A523BDC : public ::System::Object
{
public:
	static ::miHoYo::HYG::RepSerializeContext* A42E2A4FFF2B8D22()
	{
		return ((::miHoYo::HYG::RepSerializeContext*(*)())((::PBYTE)hIl2Cpp + ED316C3F7A523BDC_A42E2A4FFF2B8D22_OFFSET))();
	}

	static ::miHoYo::HYG::RepSerializeContext* A757E7387F172579(::System::Int32 A797D328F2D1133D)
	{
		return ((::miHoYo::HYG::RepSerializeContext*(*)(::System::Int32))((::PBYTE)hIl2Cpp + ED316C3F7A523BDC_A757E7387F172579_OFFSET))(A797D328F2D1133D);
	}

	static ::miHoYo::HYG::RepSerializeContext* F0C04FFF4E99571C()
	{
		return ((::miHoYo::HYG::RepSerializeContext*(*)())((::PBYTE)hIl2Cpp + ED316C3F7A523BDC_F0C04FFF4E99571C_OFFSET))();
	}

	static ::System::Void E5B9F429B3FF1538(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + ED316C3F7A523BDC_E5B9F429B3FF1538_OFFSET))(B3A520062982CAA4);
	}

	static ::miHoYo::HYG::RepSerializeContext* BF95698618A037B0()
	{
		return ((::miHoYo::HYG::RepSerializeContext*(*)())((::PBYTE)hIl2Cpp + ED316C3F7A523BDC_BF95698618A037B0_OFFSET))();
	}

	static ::miHoYo::HYG::RepSerializeContext* F79DE32860FE3CC8(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Int32 A9B543FB0CE9D405, ::System::Int32 A8641AFB2F850245)
	{
		return ((::miHoYo::HYG::RepSerializeContext*(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + ED316C3F7A523BDC_F79DE32860FE3CC8_OFFSET))(AB86B43DFE29D347, A9B543FB0CE9D405, A8641AFB2F850245);
	}

	static ::miHoYo::HYG::RepSerializeContext* A757E7387F172579_1()
	{
		return ((::miHoYo::HYG::RepSerializeContext*(*)())((::PBYTE)hIl2Cpp + ED316C3F7A523BDC_A757E7387F172579_1_OFFSET))();
	}
};
