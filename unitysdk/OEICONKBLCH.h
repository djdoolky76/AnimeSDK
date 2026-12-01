#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/CampType.h"
#include "unitysdk/MoleMole/Config/GuidePoint_AutoGenStrategy.h"
#include "unitysdk/OEICONKBLCH_INAGNLMKLIF.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class KBCOOOFPCMJ;
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define OEICONKBLCH_LLCLCHOBOBG_OFFSET UNITYSDK_OFFSET(0x14895870)
#define OEICONKBLCH__CTOR_OFFSET UNITYSDK_OFFSET(0x14895640)

inline static constexpr unsigned int OEICONKBLCH_TypeDefinitionIndex = 56057;

class OEICONKBLCH : public ::System::Object
{
public:
	::System::Object* NNDMFACOBGJ; // 0x10
	::System::Collections::Generic::List_1<::KBCOOOFPCMJ*>* HANDDFJEGKC; // 0x18
	::System::Collections::Generic::List_1<::System::Int32>* NAGCOPJBIGG; // 0x20
	::System::Collections::Generic::List_1<::System::Func_1<::UnityEngine::Vector3>*>* PAOKHAFEHLN; // 0x28
	::MoleMole::Config::GuidePoint_AutoGenStrategy IFFDJPMOOIN; // 0x30
	::System::Collections::Generic::List_1<::System::UInt32>* EPCOHMPJHNJ; // 0x80
	::System::Collections::Generic::List_1<::System::String*>* HMDPJLNCMMB; // 0x88
	::System::String* HFBEIGDOIHP; // 0x90
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* JLNNHBMJKOO; // 0x98
	::System::Collections::Generic::List_1<::System::String*>* BPGBFFCPICC; // 0xA0
	::System::Collections::Generic::List_1<::System::String*>* GFJLDOHDDOH; // 0xA8
	::MoleMole::Config::CampType AHIMGFFIFBF; // 0xB0
	::OEICONKBLCH_INAGNLMKLIF BDJAFPBGFJD; // 0xB4
	::System::Boolean BGPNMCODMJF; // 0xB8
	::System::Boolean IKIOCEFCNGK; // 0xB9
	::System::Byte _padding0[0x2];
	::System::Int32 ODNNHHJDHAE; // 0xBC
	::System::Single NGALALOKGPD; // 0xC0
	::System::Int32 JMHGJFBCENE; // 0xC4
	::System::Boolean PLNCEOANOJJ; // 0xC8
	::System::Boolean GEINCDFJAAA; // 0xC9
	::System::Boolean CGDNKBBLAGN; // 0xCA

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OEICONKBLCH__CTOR_OFFSET))(this);
	}

	::System::Boolean LLCLCHOBOBG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OEICONKBLCH_LLCLCHOBOBG_OFFSET))(this);
	}
};
