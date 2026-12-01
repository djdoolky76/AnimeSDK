#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace Nap::NapECS { class EcsComponent; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CIGDODGMPHH_ADGLLIIFFCF_OFFSET UNITYSDK_OFFSET(0x19617890)
#define CIGDODGMPHH_FMDCNIPHLJF_OFFSET UNITYSDK_OFFSET(0x19616E50)
#define CIGDODGMPHH_LGAMHHGEPOO_OFFSET UNITYSDK_OFFSET(0x19618210)
#define CIGDODGMPHH_LODOBFDMMGB_OFFSET UNITYSDK_OFFSET(0x19617A10)
#define CIGDODGMPHH_MAPHELAJEMH_OFFSET UNITYSDK_OFFSET(0x196178D0)
#define CIGDODGMPHH_MFEABDLEKFF_OFFSET UNITYSDK_OFFSET(0x19616FE0)
#define CIGDODGMPHH_NLEHJPEDNOE_OFFSET UNITYSDK_OFFSET(0x19618050)
#define CIGDODGMPHH_OJDFNNIIBFJ_OFFSET UNITYSDK_OFFSET(0x19617710)
#define CIGDODGMPHH__CTOR_OFFSET UNITYSDK_OFFSET(0x19616E40)

inline static constexpr unsigned int CIGDODGMPHH_TypeDefinitionIndex = 93165;

class CIGDODGMPHH : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CIGDODGMPHH__CTOR_OFFSET))(this);
	}

	static ::System::Void FMDCNIPHLJF()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CIGDODGMPHH_FMDCNIPHLJF_OFFSET))();
	}

	static ::System::Void MFEABDLEKFF(::System::Boolean GFOBIFHJKJG)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + CIGDODGMPHH_MFEABDLEKFF_OFFSET))(GFOBIFHJKJG);
	}

	static ::System::Void MAPHELAJEMH()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CIGDODGMPHH_MAPHELAJEMH_OFFSET))();
	}

	static ::System::Void LODOBFDMMGB(::System::Boolean DAIHPIMOBMJ)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + CIGDODGMPHH_LODOBFDMMGB_OFFSET))(DAIHPIMOBMJ);
	}

	static ::System::Void NLEHJPEDNOE(::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>* HLOBECHFFMB)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::Nap::NapECS::EcsComponent*>*))((::PBYTE)hIl2Cpp + CIGDODGMPHH_NLEHJPEDNOE_OFFSET))(HLOBECHFFMB);
	}

	static ::System::Void ADGLLIIFFCF()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CIGDODGMPHH_ADGLLIIFFCF_OFFSET))();
	}

	static ::UnityEngine::Vector3 OJDFNNIIBFJ()
	{
		return ((::UnityEngine::Vector3(*)())((::PBYTE)hIl2Cpp + CIGDODGMPHH_OJDFNNIIBFJ_OFFSET))();
	}

	static ::System::Void LGAMHHGEPOO(::System::Boolean IEKCOPBLLIM)
	{
		return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + CIGDODGMPHH_LGAMHHGEPOO_OFFSET))(IEKCOPBLLIM);
	}
};
