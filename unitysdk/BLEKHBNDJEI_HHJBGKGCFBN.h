#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class DBKNLKCPOOL;
class JFGNGOFFKLB;
namespace System { template <typename T> class Func_1; }

#define BLEKHBNDJEI_HHJBGKGCFBN_FOEKFDPLKAC_OFFSET UNITYSDK_OFFSET(0x17FE4AF0)
#define BLEKHBNDJEI_HHJBGKGCFBN_IPEMBLGNDEN_OFFSET UNITYSDK_OFFSET(0x17FE4B00)
#define BLEKHBNDJEI_HHJBGKGCFBN__CTOR_OFFSET UNITYSDK_OFFSET(0x17FE4AE0)

inline static constexpr unsigned int BLEKHBNDJEI_HHJBGKGCFBN_TypeDefinitionIndex = 90244;

class BLEKHBNDJEI_HHJBGKGCFBN : public ::System::Object
{
public:
	::System::Func_1<::System::Single>* LLDHCBBJHIL; // 0x10
	::DBKNLKCPOOL* KLFOMICBCJC; // 0x18
	::JFGNGOFFKLB* GBJBCNBFBGP; // 0x20
	::UnityEngine::Vector3 OBPAJFMEDLM; // 0x28
	::System::Boolean CDLFPGKDLHK; // 0x34
	::System::Byte _padding0[0x3];
	::System::Single JHFICLKMMJC; // 0x38
	::System::Single GFECNDEPHHL; // 0x3C
	::UnityEngine::Quaternion BOMKALAPKEH; // 0x40
	::System::Single DBILLGELEHG; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLEKHBNDJEI_HHJBGKGCFBN__CTOR_OFFSET))(this);
	}

	::System::Void FOEKFDPLKAC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BLEKHBNDJEI_HHJBGKGCFBN_FOEKFDPLKAC_OFFSET))(this);
	}

	::System::Boolean IPEMBLGNDEN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BLEKHBNDJEI_HHJBGKGCFBN_IPEMBLGNDEN_OFFSET))(this);
	}
};
