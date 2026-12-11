#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/ProcessNode.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Performance { class CfgFloatsDialogs; }

#define E07DA89FB8DE6B0D_B7F01CD2DA07EA8C_OFFSET UNITYSDK_OFFSET(0xC4A5410)
#define E07DA89FB8DE6B0D_B7F84C153811110C_OFFSET UNITYSDK_OFFSET(0xC4A5270)
#define E07DA89FB8DE6B0D_B8A6773A3AA6FD4E_OFFSET UNITYSDK_OFFSET(0xC4A4E80)
#define E07DA89FB8DE6B0D_BE0943A7ADF7AAAF_OFFSET UNITYSDK_OFFSET(0xC4A53F0)
#define E07DA89FB8DE6B0D_E0E017132A3AE99D_OFFSET UNITYSDK_OFFSET(0xC4A50E0)
#define E07DA89FB8DE6B0D_E7664751FBD1B55C_OFFSET UNITYSDK_OFFSET(0xC4A5280)
#define E07DA89FB8DE6B0D_F062A72C76D23DBA_OFFSET UNITYSDK_OFFSET(0xC4A5940)
#define E07DA89FB8DE6B0D_F8FB806028DE36C0_OFFSET UNITYSDK_OFFSET(0xC4A5400)
#define E07DA89FB8DE6B0D_FF324F3915314FFF_OFFSET UNITYSDK_OFFSET(0xC4A5030)
#define E07DA89FB8DE6B0D__CTOR_OFFSET UNITYSDK_OFFSET(0xC4A50D0)

inline static constexpr unsigned int E07DA89FB8DE6B0D_TypeDefinitionIndex = 13056;

class E07DA89FB8DE6B0D : public ::miHoYo::HYG::Performance::ProcessNode
{
public:
	// static const ::System::UInt32 EFE2CC14B7B7B99B = 0xC5; // 0x0
	::System::Collections::Generic::List_1<::System::Object*>* A9B6C4B8990B3048; // 0x40
	::miHoYo::HYG::Performance::CfgFloatsDialogs* A3BB5A6138E141F5; // 0x48
	::System::Boolean F4A78A787E41320D; // 0x50

	::System::Void _ctor(::miHoYo::HYG::Performance::CfgFloatsDialogs* A9FF222B598023D1)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Performance::CfgFloatsDialogs*))((::PBYTE)hIl2Cpp + E07DA89FB8DE6B0D__CTOR_OFFSET))(this, A9FF222B598023D1);
	}

	static ::System::Boolean B8A6773A3AA6FD4E()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + E07DA89FB8DE6B0D_B8A6773A3AA6FD4E_OFFSET))();
	}

	::System::Void FF324F3915314FFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E07DA89FB8DE6B0D_FF324F3915314FFF_OFFSET))(this);
	}

	::System::Void E0E017132A3AE99D()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E07DA89FB8DE6B0D_E0E017132A3AE99D_OFFSET))(this);
	}

	::System::Void B7F84C153811110C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E07DA89FB8DE6B0D_B7F84C153811110C_OFFSET))(this);
	}

	::System::Void E7664751FBD1B55C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E07DA89FB8DE6B0D_E7664751FBD1B55C_OFFSET))(this);
	}

	::System::Void BE0943A7ADF7AAAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E07DA89FB8DE6B0D_BE0943A7ADF7AAAF_OFFSET))(this);
	}

	::System::Void F8FB806028DE36C0()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E07DA89FB8DE6B0D_F8FB806028DE36C0_OFFSET))(this);
	}

	::System::Void B7F01CD2DA07EA8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E07DA89FB8DE6B0D_B7F01CD2DA07EA8C_OFFSET))(this);
	}

	::System::Void F062A72C76D23DBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E07DA89FB8DE6B0D_F062A72C76D23DBA_OFFSET))(this);
	}
};
