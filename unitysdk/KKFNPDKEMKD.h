#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Text { class StringBuilder; }

#define KKFNPDKEMKD_BIDLGAIPNPA_OFFSET UNITYSDK_OFFSET(0x15944930)
#define KKFNPDKEMKD_EGLHCKDOGNM_OFFSET UNITYSDK_OFFSET(0x15944E20)
#define KKFNPDKEMKD_GAOEFIFICHM_OFFSET UNITYSDK_OFFSET(0x15944BC0)
#define KKFNPDKEMKD_JLNEOOOFAPC_OFFSET UNITYSDK_OFFSET(0x15944DB0)
#define KKFNPDKEMKD_LINAFFFHNEN_OFFSET UNITYSDK_OFFSET(0x15944B40)
#define KKFNPDKEMKD_MHPJEGLKDKK_OFFSET UNITYSDK_OFFSET(0x15944AD0)
#define KKFNPDKEMKD__CCTOR_OFFSET UNITYSDK_OFFSET(0x15944810)

inline static constexpr unsigned int KKFNPDKEMKD_TypeDefinitionIndex = 58564;

class KKFNPDKEMKD : public ::System::Object
{
public:
	static ::System::Text::StringBuilder** StaticGet_DFOOLLFINMJ()
	{
		return (::System::Text::StringBuilder**)Il2CppClass::FromTypeDefinitionIndex(KKFNPDKEMKD_TypeDefinitionIndex)->GetStaticField(0x443C0);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::String*>** StaticGet_HFDOHCAMHKN()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(KKFNPDKEMKD_TypeDefinitionIndex)->GetStaticField(0x443C8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KKFNPDKEMKD__CCTOR_OFFSET))();
	}

	static ::System::String* BIDLGAIPNPA(::Il2CppArray<::System::String*>* JKPKOLGAMFD)
	{
		return ((::System::String*(*)(::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + KKFNPDKEMKD_BIDLGAIPNPA_OFFSET))(JKPKOLGAMFD);
	}

	static ::System::Void MHPJEGLKDKK(::System::String*& AONNLBOJDED)
	{
		return ((::System::Void(*)(::System::String*&))((::PBYTE)hIl2Cpp + KKFNPDKEMKD_MHPJEGLKDKK_OFFSET))(AONNLBOJDED);
	}

	static ::System::String* LINAFFFHNEN(::System::Type* EDLHIBBHHIK)
	{
		return ((::System::String*(*)(::System::Type*))((::PBYTE)hIl2Cpp + KKFNPDKEMKD_LINAFFFHNEN_OFFSET))(EDLHIBBHHIK);
	}

	static ::System::String* JLNEOOOFAPC(::System::String* AONNLBOJDED)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + KKFNPDKEMKD_JLNEOOOFAPC_OFFSET))(AONNLBOJDED);
	}

	static ::System::String* EGLHCKDOGNM(::System::String* AOGKHANEBOO, ::Il2CppArray<::System::Object*>* JKPKOLGAMFD)
	{
		return ((::System::String*(*)(::System::String*, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + KKFNPDKEMKD_EGLHCKDOGNM_OFFSET))(AOGKHANEBOO, JKPKOLGAMFD);
	}

	static ::System::String* GAOEFIFICHM(::System::Type* EDLHIBBHHIK)
	{
		return ((::System::String*(*)(::System::Type*))((::PBYTE)hIl2Cpp + KKFNPDKEMKD_GAOEFIFICHM_OFFSET))(EDLHIBBHHIK);
	}
};
