#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BBFGKMFMBMG;
namespace System { template <typename T1, typename T2> class Func_2; }

#define CINLCCJOFFM_NFIPNDOIIKE_NFPFLGLFOPB_OFFSET UNITYSDK_OFFSET(0x199E13A0)
#define CINLCCJOFFM_NFIPNDOIIKE__CTOR_OFFSET UNITYSDK_OFFSET(0x199E1390)

inline static constexpr unsigned int CINLCCJOFFM_NFIPNDOIIKE_TypeDefinitionIndex = 64626;

class CINLCCJOFFM_NFIPNDOIIKE : public ::System::Object
{
public:
	::BBFGKMFMBMG* DPFANIMDNMB; // 0x10
	::System::Func_2<::BBFGKMFMBMG*, ::System::Boolean>* KDIGOLHHNFB; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINLCCJOFFM_NFIPNDOIIKE__CTOR_OFFSET))(this);
	}

	::System::Boolean NFPFLGLFOPB(::BBFGKMFMBMG* FFGJHCKLDFF)
	{
		return ((::System::Boolean(*)(::PVOID, ::BBFGKMFMBMG*))((::PBYTE)hIl2Cpp + CINLCCJOFFM_NFIPNDOIIKE_NFPFLGLFOPB_OFFSET))(this, FFGJHCKLDFF);
	}
};
