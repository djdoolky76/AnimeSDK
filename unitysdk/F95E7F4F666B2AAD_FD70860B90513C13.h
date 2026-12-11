#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BBFAB74C58606894;
class F14153724FBB4353;
namespace System { class String; }
namespace System { template <typename T> class Action_1; }

#define F95E7F4F666B2AAD_FD70860B90513C13_A0AB2E80DE819E9B_OFFSET UNITYSDK_OFFSET(0xA207FC0)
#define F95E7F4F666B2AAD_FD70860B90513C13__CTOR_OFFSET UNITYSDK_OFFSET(0xA207FB0)

inline static constexpr unsigned int F95E7F4F666B2AAD_FD70860B90513C13_TypeDefinitionIndex = 24180;

class F95E7F4F666B2AAD_FD70860B90513C13 : public ::System::Object
{
public:
	::BBFAB74C58606894* BF89C42415C01F08; // 0x10
	::System::Action_1<::F14153724FBB4353*>* B7F01CD2DA07EA8C; // 0x18
	::System::Action_1<::F14153724FBB4353*>* F920AB3F1B1A5A56; // 0x20
	::System::String* F325BAABE7C68AF8; // 0x28
	::System::Single F24844808D81F0D4; // 0x30
	::System::Int32 F21C805F1E2AEB70; // 0x34
	::System::Boolean BD9973B28FAD5508; // 0x38
	::System::Boolean E4DC4A36E513C96F; // 0x39
	::System::Boolean B4F1CBA402F7A3BD; // 0x3A

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F95E7F4F666B2AAD_FD70860B90513C13__CTOR_OFFSET))(this);
	}

	::System::Void A0AB2E80DE819E9B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F95E7F4F666B2AAD_FD70860B90513C13_A0AB2E80DE819E9B_OFFSET))(this);
	}
};
