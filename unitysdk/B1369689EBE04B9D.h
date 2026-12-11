#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A3D420A5B33AF94C.h"

namespace System { class String; }
namespace miHoYo::HYG::PrefabToPNGTool { class PrefabToPngMgr; }

#define B1369689EBE04B9D_A0E32C54CAAC91B6_OFFSET UNITYSDK_OFFSET(0x878E140)
#define B1369689EBE04B9D_A9B09F96F78C2089_OFFSET UNITYSDK_OFFSET(0x878DFF0)
#define B1369689EBE04B9D_B16805C194D32C3A_OFFSET UNITYSDK_OFFSET(0x878E090)
#define B1369689EBE04B9D_E57357F8BB6EDE9A_OFFSET UNITYSDK_OFFSET(0x878DFA0)
#define B1369689EBE04B9D_EE38C293A4335D9B_OFFSET UNITYSDK_OFFSET(0x878E0A0)
#define B1369689EBE04B9D__CTOR_OFFSET UNITYSDK_OFFSET(0x878DFB0)

inline static constexpr unsigned int B1369689EBE04B9D_TypeDefinitionIndex = 19229;

class B1369689EBE04B9D : public ::A3D420A5B33AF94C
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B1369689EBE04B9D__CTOR_OFFSET))(this);
	}

	::System::Void E57357F8BB6EDE9A(::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr*))((::PBYTE)hIl2Cpp + B1369689EBE04B9D_E57357F8BB6EDE9A_OFFSET))(this, BB578268137759BE);
	}

	::System::Void A9B09F96F78C2089(::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr* E8A2DC0017D913C8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr*))((::PBYTE)hIl2Cpp + B1369689EBE04B9D_A9B09F96F78C2089_OFFSET))(this, E8A2DC0017D913C8);
	}

	::System::Void B16805C194D32C3A(::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr*))((::PBYTE)hIl2Cpp + B1369689EBE04B9D_B16805C194D32C3A_OFFSET))(this, BB578268137759BE);
	}

	::System::Void EE38C293A4335D9B(::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr* E8A2DC0017D913C8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr*))((::PBYTE)hIl2Cpp + B1369689EBE04B9D_EE38C293A4335D9B_OFFSET))(this, E8A2DC0017D913C8);
	}

	::System::Boolean A0E32C54CAAC91B6(::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr* E8A2DC0017D913C8, ::System::String* B5D26432E45A8FB9)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr*, ::System::String*))((::PBYTE)hIl2Cpp + B1369689EBE04B9D_A0E32C54CAAC91B6_OFFSET))(this, E8A2DC0017D913C8, B5D26432E45A8FB9);
	}
};
