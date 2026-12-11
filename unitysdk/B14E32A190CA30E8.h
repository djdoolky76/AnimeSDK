#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A3D420A5B33AF94C.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::PrefabToPNGTool { class PrefabToPngMgr; }

#define B14E32A190CA30E8_A0E32C54CAAC91B6_OFFSET UNITYSDK_OFFSET(0xB49B3E0)
#define B14E32A190CA30E8_A13995BF8B8D99A9_OFFSET UNITYSDK_OFFSET(0xB49BAA0)
#define B14E32A190CA30E8_A4271319FF271E21_OFFSET UNITYSDK_OFFSET(0xB49B3D0)
#define B14E32A190CA30E8_A4BB4320E7EF0A48_OFFSET UNITYSDK_OFFSET(0xB49B0F0)
#define B14E32A190CA30E8_A6048FF1FD167DD4_OFFSET UNITYSDK_OFFSET(0xB49B690)
#define B14E32A190CA30E8_A9B09F96F78C2089_OFFSET UNITYSDK_OFFSET(0xB49BD80)
#define B14E32A190CA30E8_B16805C194D32C3A_OFFSET UNITYSDK_OFFSET(0xB49BC00)
#define B14E32A190CA30E8_E57357F8BB6EDE9A_OFFSET UNITYSDK_OFFSET(0xB49B0E0)
#define B14E32A190CA30E8_EE38C293A4335D9B_OFFSET UNITYSDK_OFFSET(0xB49BB60)
#define B14E32A190CA30E8_EE6CBFB21E886E67_OFFSET UNITYSDK_OFFSET(0xB49BC20)
#define B14E32A190CA30E8_EE9F39D83027A1BC_OFFSET UNITYSDK_OFFSET(0xB49BCD0)
#define B14E32A190CA30E8_F7FC2BF13EB9650A_OFFSET UNITYSDK_OFFSET(0xB49B730)
#define B14E32A190CA30E8_FB588C147B46A429_OFFSET UNITYSDK_OFFSET(0xB49B490)
#define B14E32A190CA30E8_FE4CF17C5D1E2B04_OFFSET UNITYSDK_OFFSET(0xB49BC10)
#define B14E32A190CA30E8_FFCB2BACF214065F_OFFSET UNITYSDK_OFFSET(0xB49BC30)
#define B14E32A190CA30E8__CTOR_OFFSET UNITYSDK_OFFSET(0xB49BE20)

inline static constexpr unsigned int B14E32A190CA30E8_TypeDefinitionIndex = 7556;

class B14E32A190CA30E8 : public ::A3D420A5B33AF94C
{
public:
	// static const ::System::String* B0DDAFB15056FEC7; // 0x0
	// static const ::System::String* B1F64A7F991F460F; // 0x0
	::UnityEngine::GameObject* E492E1108C023DE8; // 0x40
	::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* AD1A9FB50B7EA927; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B14E32A190CA30E8__CTOR_OFFSET))(this);
	}

	::System::Void E57357F8BB6EDE9A(::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr*))((::PBYTE)hIl2Cpp + B14E32A190CA30E8_E57357F8BB6EDE9A_OFFSET))(this, BB578268137759BE);
	}

	::System::Collections::Generic::HashSet_1<::System::Int32>* A4BB4320E7EF0A48()
	{
		return ((::System::Collections::Generic::HashSet_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B14E32A190CA30E8_A4BB4320E7EF0A48_OFFSET))(this);
	}

	::System::Boolean A4271319FF271E21()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B14E32A190CA30E8_A4271319FF271E21_OFFSET))(this);
	}

	::System::Boolean A0E32C54CAAC91B6(::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr* E8A2DC0017D913C8, ::System::String* B5D26432E45A8FB9)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr*, ::System::String*))((::PBYTE)hIl2Cpp + B14E32A190CA30E8_A0E32C54CAAC91B6_OFFSET))(this, E8A2DC0017D913C8, B5D26432E45A8FB9);
	}

	::System::Void FB588C147B46A429()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B14E32A190CA30E8_FB588C147B46A429_OFFSET))(this);
	}

	::System::Void A6048FF1FD167DD4(::System::Boolean A1C40090928E984D)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + B14E32A190CA30E8_A6048FF1FD167DD4_OFFSET))(this, A1C40090928E984D);
	}

	static ::System::Void F7FC2BF13EB9650A(::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::Collections::Generic::HashSet_1<::System::Int32>* AF1ACEB524238AA1, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* F116F5E32F6657BF)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::Collections::Generic::HashSet_1<::System::Int32>*, ::System::Collections::Generic::List_1<::UnityEngine::GameObject*>*))((::PBYTE)hIl2Cpp + B14E32A190CA30E8_F7FC2BF13EB9650A_OFFSET))(EF161BAA3C9EB0E2, AF1ACEB524238AA1, F116F5E32F6657BF);
	}

	::System::Void EE38C293A4335D9B(::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr* E8A2DC0017D913C8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr*))((::PBYTE)hIl2Cpp + B14E32A190CA30E8_EE38C293A4335D9B_OFFSET))(this, E8A2DC0017D913C8);
	}

	::System::Void B16805C194D32C3A(::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr*))((::PBYTE)hIl2Cpp + B14E32A190CA30E8_B16805C194D32C3A_OFFSET))(this, BB578268137759BE);
	}

	::System::Void FE4CF17C5D1E2B04(::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr* BB578268137759BE)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr*))((::PBYTE)hIl2Cpp + B14E32A190CA30E8_FE4CF17C5D1E2B04_OFFSET))(this, BB578268137759BE);
	}

	::System::Boolean EE6CBFB21E886E67()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B14E32A190CA30E8_EE6CBFB21E886E67_OFFSET))(this);
	}

	static ::System::Boolean A13995BF8B8D99A9(::System::String* E72BDBB74FF9E4A2, ::System::Int32& BA879A9D33268238)
	{
		return ((::System::Boolean(*)(::System::String*, ::System::Int32&))((::PBYTE)hIl2Cpp + B14E32A190CA30E8_A13995BF8B8D99A9_OFFSET))(E72BDBB74FF9E4A2, BA879A9D33268238);
	}

	::System::Void FFCB2BACF214065F(::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr* E8A2DC0017D913C8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr*))((::PBYTE)hIl2Cpp + B14E32A190CA30E8_FFCB2BACF214065F_OFFSET))(this, E8A2DC0017D913C8);
	}

	::System::Void EE9F39D83027A1BC(::System::UInt64 EB6F8643217FC8FF, ::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr* E8A2DC0017D913C8, ::System::Int32 E9917D02EA39C6C8)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr*, ::System::Int32))((::PBYTE)hIl2Cpp + B14E32A190CA30E8_EE9F39D83027A1BC_OFFSET))(this, EB6F8643217FC8FF, E8A2DC0017D913C8, E9917D02EA39C6C8);
	}

	::System::Void A9B09F96F78C2089(::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr* E8A2DC0017D913C8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::PrefabToPNGTool::PrefabToPngMgr*))((::PBYTE)hIl2Cpp + B14E32A190CA30E8_A9B09F96F78C2089_OFFSET))(this, E8A2DC0017D913C8);
	}
};
