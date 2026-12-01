#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BHJNPIFBPNB;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define NKIEMAGOGDH__CTOR_OFFSET UNITYSDK_OFFSET(0x132C2E00)

inline static constexpr unsigned int NKIEMAGOGDH_TypeDefinitionIndex = 55780;

class NKIEMAGOGDH : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::BHJNPIFBPNB*>* JJKDBNIGGKJ; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* AIIFKKHMACK; // 0x18
	::UnityEngine::Transform* JPKCGIAIDGK; // 0x20
	::System::Boolean CEJIBOOCOCN; // 0x28
	::System::Boolean FOKEPNCPALA; // 0x29
	::System::Byte _padding0[0x2];
	::System::Int32 ECMEIKDLHFD; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NKIEMAGOGDH__CTOR_OFFSET))(this);
	}
};
