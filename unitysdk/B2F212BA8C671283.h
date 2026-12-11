#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/PrefabToPNGTool/LightMode.h"

namespace miHoYo::HYG::PrefabToPNGTool { class PrefabToPngMgr; }

#define B2F212BA8C671283_AC136A668C1DE5A1_OFFSET UNITYSDK_OFFSET(0xC78F130)
#define B2F212BA8C671283_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0xC78F090)
#define B2F212BA8C671283_B98E980613C65A94_OFFSET UNITYSDK_OFFSET(0xC78EF40)
#define B2F212BA8C671283_E5FB424DC0328CC7_OFFSET UNITYSDK_OFFSET(0xC78EF50)
#define B2F212BA8C671283_E7D41DB8C485A915_OFFSET UNITYSDK_OFFSET(0xC78EFF0)
#define B2F212BA8C671283_F5E4E330DD9CF320_OFFSET UNITYSDK_OFFSET(0xC78F1E0)
#define B2F212BA8C671283_F920AB3F1B1A5A56_OFFSET UNITYSDK_OFFSET(0xC78F140)
#define B2F212BA8C671283__CTOR_OFFSET UNITYSDK_OFFSET(0xC78F1F0)

inline static constexpr unsigned int B2F212BA8C671283_TypeDefinitionIndex = 14183;

class B2F212BA8C671283 : public ::System::Object
{
public:
	::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr* BEF78229884E4602; // 0x10

	::System::Void _ctor(::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr* E8A2DC0017D913C8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr*))((::PBYTE)hIl2Cpp + B2F212BA8C671283__CTOR_OFFSET))(this, E8A2DC0017D913C8);
	}

	::miHoYo::HYG::PrefabToPNGTool::LightMode B98E980613C65A94()
	{
		return ((::miHoYo::HYG::PrefabToPNGTool::LightMode(*)(::PVOID))((::PBYTE)hIl2Cpp + B2F212BA8C671283_B98E980613C65A94_OFFSET))(this);
	}

	::System::Void E5FB424DC0328CC7()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2F212BA8C671283_E5FB424DC0328CC7_OFFSET))(this);
	}

	::System::Void E7D41DB8C485A915()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2F212BA8C671283_E7D41DB8C485A915_OFFSET))(this);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2F212BA8C671283_B7F01CD2DA07EA8C_OFFSET))(this);
	}

	::System::Boolean AC136A668C1DE5A1()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B2F212BA8C671283_AC136A668C1DE5A1_OFFSET))(this);
	}

	::System::Void F920AB3F1B1A5A56()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B2F212BA8C671283_F920AB3F1B1A5A56_OFFSET))(this);
	}

	::System::Boolean F5E4E330DD9CF320()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B2F212BA8C671283_F5E4E330DD9CF320_OFFSET))(this);
	}
};
