#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FNLELOEHOMK.h"
#include "unitysdk/ODJKMBOMPGF.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace UnityEngine { class GameObject; }

#define MCMFILNIBDH_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x15D51810)
#define MCMFILNIBDH_POLISH_OFFSET UNITYSDK_OFFSET(0x15D51710)
#define MCMFILNIBDH_RECYCLE_OFFSET UNITYSDK_OFFSET(0x15D51770)
#define MCMFILNIBDH__CTOR_OFFSET UNITYSDK_OFFSET(0x15D51800)

inline static constexpr unsigned int MCMFILNIBDH_TypeDefinitionIndex = 66853;

class MCMFILNIBDH : public ::System::Object
{
public:
	::System::Func_1<::System::Boolean>* GGPEOCNEBAJ; // 0x10
	::System::Action* MHGIDGOENNI; // 0x18
	::UnityEngine::GameObject* IJFHJJAHMKA; // 0x20
	::System::String* JBEJKALLOPI; // 0x28
	::ODJKMBOMPGF AKPCDBMMDHI; // 0x30
	::System::Collections::Generic::IList_1<::System::String*>* IEGNIJLACMM; // 0x40
	::System::Boolean BDFBJBMMHCO; // 0x48
	::System::Byte _padding0[0x3];
	::System::Single IPBEPAIEHEO; // 0x4C
	::FNLELOEHOMK BIBOIFEAHJO; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCMFILNIBDH__CTOR_OFFSET))(this);
	}

	::System::Void Polish()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCMFILNIBDH_POLISH_OFFSET))(this);
	}

	::System::Void Recycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCMFILNIBDH_RECYCLE_OFFSET))(this);
	}

	static ::MCMFILNIBDH* FCMCFAJKCED()
	{
		return ((::MCMFILNIBDH*(*)())((::PBYTE)hIl2Cpp + MCMFILNIBDH_FCMCFAJKCED_OFFSET))();
	}
};
