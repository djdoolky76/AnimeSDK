#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NDJMLGEEHAC.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class Object; }
namespace System { class String; }
template <typename T> class OFFOKECEPFF_1;

#define FKKCELKMNBF_FIMGLNJJFDB_ONCREATEPROPERTY_OFFSET UNITYSDK_OFFSET(0x1776BED0)
#define FKKCELKMNBF_FIMGLNJJFDB__CTOR_OFFSET UNITYSDK_OFFSET(0x1776C1D0)

inline static constexpr unsigned int FKKCELKMNBF_FIMGLNJJFDB_TypeDefinitionIndex = 77232;

class FKKCELKMNBF_FIMGLNJJFDB : public ::NDJMLGEEHAC
{
public:
	::OFFOKECEPFF_1<::System::String*>* EJHEJPCCMKP; // 0x88
	::OFFOKECEPFF_1<::System::Object*>* FIKNMNBEFPI; // 0x90
	::OFFOKECEPFF_1<::System::Boolean>* GENBOAGFPNF; // 0x98
	::OFFOKECEPFF_1<::System::String*>* EGJGIFCJKLE; // 0xA0
	::OFFOKECEPFF_1<::System::Boolean>* AKGHAJNJOOK; // 0xA8
	::OFFOKECEPFF_1<::System::Boolean>* KIMLPJAPPIC; // 0xB0
	::OFFOKECEPFF_1<::System::Boolean>* DHOKKKBOJKG; // 0xB8
	::OFFOKECEPFF_1<::System::Object*>* KKHENBEDDFN; // 0xC0
	::OFFOKECEPFF_1<::System::Int32>* PAJPIBOBNBH; // 0xC8
	::OFFOKECEPFF_1<::System::Boolean>* EMFMHCJNGLI; // 0xD0
	::OFFOKECEPFF_1<::System::Boolean>* JGLMCMDABNF; // 0xD8
	::OFFOKECEPFF_1<::UnityEngine::Color>* LKJGFCNKFIE; // 0xE0
	::OFFOKECEPFF_1<::System::Object*>* HOILKIJLFHE; // 0xE8
	::OFFOKECEPFF_1<::System::String*>* IAEOJCKKPHK; // 0xF0
	::OFFOKECEPFF_1<::System::Object*>* LCBOMIHBPCL; // 0xF8
	::OFFOKECEPFF_1<::System::String*>* KFHFBNOAJPP; // 0x100
	::OFFOKECEPFF_1<::System::Boolean>* BCMKLLPDBMK; // 0x108
	::OFFOKECEPFF_1<::System::Object*>* JDCIPMCBNOA; // 0x110
	::OFFOKECEPFF_1<::System::Boolean>* CMLMDCPJLGL; // 0x118

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKKCELKMNBF_FIMGLNJJFDB__CTOR_OFFSET))(this);
	}

	::System::Void OnCreateProperty()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FKKCELKMNBF_FIMGLNJJFDB_ONCREATEPROPERTY_OFFSET))(this);
	}
};
