#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OMAEGAOCBAK;
namespace System { template <typename T1, typename T2, typename T3> class Action_3; }
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Func_1; }

#define BHNDDGJLEMK__CTOR_OFFSET UNITYSDK_OFFSET(0x14012A70)

inline static constexpr unsigned int BHNDDGJLEMK_TypeDefinitionIndex = 87698;

class BHNDDGJLEMK : public ::System::Object
{
public:
	::System::Func_1<::System::Boolean>* FKGFACFNBFJ; // 0x10
	::System::Func_3<::Il2CppArray<::OMAEGAOCBAK*>*, ::System::UInt32, ::System::Boolean>* CEJHJBKPAHH; // 0x18
	::System::Action_3<::System::UInt32, ::System::Boolean, ::System::Boolean>* FOKNHAMPFPL; // 0x20
	::System::Func_2<::System::UInt32, ::System::Boolean>* PAJBJDIGGME; // 0x28
	::System::Action_2<::Il2CppArray<::OMAEGAOCBAK*>*, ::System::UInt32>* PPNFHPNHDEE; // 0x30
	::System::Func_2<::System::UInt32, ::System::Object*>* MFGDPLFAOJK; // 0x38
	::System::Func_2<::System::UInt32, ::System::Boolean>* GCIFFICIDGC; // 0x40
	::System::Int32 MMLFALCNCLP; // 0x48
	::System::Boolean NHPNJBBKNIF; // 0x4C
	::System::Boolean EILPIPLFMHC; // 0x4D
	::System::Boolean ALMFEMEOJEL; // 0x4E
	::System::Boolean ILEKMGOEBBG; // 0x4F
	::System::Int32 MEJCOBMAJCC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHNDDGJLEMK__CTOR_OFFSET))(this);
	}
};
