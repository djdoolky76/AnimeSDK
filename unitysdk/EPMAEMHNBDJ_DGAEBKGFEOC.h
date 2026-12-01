#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector4.h"

class ADOKOGLEHAO;
class PDJPDMGGCIE;

#define EPMAEMHNBDJ_DGAEBKGFEOC_HOAOKMNLIGH_OFFSET UNITYSDK_OFFSET(0x17140DD0)
#define EPMAEMHNBDJ_DGAEBKGFEOC_INDBAHAFFHC_OFFSET UNITYSDK_OFFSET(0x17140E20)
#define EPMAEMHNBDJ_DGAEBKGFEOC_LPNGLBOHNJL_OFFSET UNITYSDK_OFFSET(0x17140E00)
#define EPMAEMHNBDJ_DGAEBKGFEOC__CTOR_OFFSET UNITYSDK_OFFSET(0x17140DC0)

inline static constexpr unsigned int EPMAEMHNBDJ_DGAEBKGFEOC_TypeDefinitionIndex = 87147;

class EPMAEMHNBDJ_DGAEBKGFEOC : public ::System::Object
{
public:
	::ADOKOGLEHAO* KKJNCOJEAOE; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_DGAEBKGFEOC__CTOR_OFFSET))(this);
	}

	::System::Void HOAOKMNLIGH(::PDJPDMGGCIE* LIAKPCCGNHN, ::UnityEngine::Vector4 FNDLLBJKNOI, ::System::Int32 FNAFPLLBPPB)
	{
		return ((::System::Void(*)(::PVOID, ::PDJPDMGGCIE*, ::UnityEngine::Vector4, ::System::Int32))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_DGAEBKGFEOC_HOAOKMNLIGH_OFFSET))(this, LIAKPCCGNHN, FNDLLBJKNOI, FNAFPLLBPPB);
	}

	::System::Void LPNGLBOHNJL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_DGAEBKGFEOC_LPNGLBOHNJL_OFFSET))(this);
	}

	::System::Void INDBAHAFFHC(::PDJPDMGGCIE* LIAKPCCGNHN, ::UnityEngine::Color GOPGFMPGLAA, ::System::Int32 FNAFPLLBPPB)
	{
		return ((::System::Void(*)(::PVOID, ::PDJPDMGGCIE*, ::UnityEngine::Color, ::System::Int32))((::PBYTE)hIl2Cpp + EPMAEMHNBDJ_DGAEBKGFEOC_INDBAHAFFHC_OFFSET))(this, LIAKPCCGNHN, GOPGFMPGLAA, FNAFPLLBPPB);
	}
};
