#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { template <typename T> class Action_1; }

#define IOAOMBAAJIN_MMOCIJGDKIC_AOFPDECAGMN_OFFSET UNITYSDK_OFFSET(0x146FDF50)
#define IOAOMBAAJIN_MMOCIJGDKIC_CHPPAKFAPDB_OFFSET UNITYSDK_OFFSET(0x146FDF30)
#define IOAOMBAAJIN_MMOCIJGDKIC__CTOR_OFFSET UNITYSDK_OFFSET(0x146FDF20)

inline static constexpr unsigned int IOAOMBAAJIN_MMOCIJGDKIC_TypeDefinitionIndex = 78477;

class IOAOMBAAJIN_MMOCIJGDKIC : public ::System::Object
{
public:
	::System::Action* NDHIOAMFAFK; // 0x10
	::System::Action_1<::System::Int32>* IANKHDKKOIL; // 0x18
	::System::Int32 JIFEECJKIOE; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOAOMBAAJIN_MMOCIJGDKIC__CTOR_OFFSET))(this);
	}

	::System::Void CHPPAKFAPDB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOAOMBAAJIN_MMOCIJGDKIC_CHPPAKFAPDB_OFFSET))(this);
	}

	::System::Void AOFPDECAGMN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOAOMBAAJIN_MMOCIJGDKIC_AOFPDECAGMN_OFFSET))(this);
	}
};
