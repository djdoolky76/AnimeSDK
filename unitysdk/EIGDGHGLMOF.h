#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APGGNAGCIGE.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Color.h"

namespace System { class String; }
namespace UnityEngine { class GameObject; }

#define EIGDGHGLMOF_BAILGNFKLHK_1_OFFSET UNITYSDK_OFFSET(0x19B86C30)
#define EIGDGHGLMOF_BAILGNFKLHK_OFFSET UNITYSDK_OFFSET(0x19B86BC0)
#define EIGDGHGLMOF_KLLOOFOFLKO_OFFSET UNITYSDK_OFFSET(0x19B868D0)
#define EIGDGHGLMOF_KPIACLNAPCD_OFFSET UNITYSDK_OFFSET(0x19B86890)

inline static constexpr unsigned int EIGDGHGLMOF_TypeDefinitionIndex = 80053;

class EIGDGHGLMOF : public ::System::Object
{
public:
	static ::System::Void KPIACLNAPCD()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EIGDGHGLMOF_KPIACLNAPCD_OFFSET))();
	}

	static ::System::Void KLLOOFOFLKO(::UnityEngine::GameObject* CCPFNEJPEPE, ::System::Boolean DNAJPNGGKGF, ::System::Boolean KHACMMEGJGI)
	{
		return ((::System::Void(*)(::UnityEngine::GameObject*, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + EIGDGHGLMOF_KLLOOFOFLKO_OFFSET))(CCPFNEJPEPE, DNAJPNGGKGF, KHACMMEGJGI);
	}

	static ::System::Void BAILGNFKLHK(::APGGNAGCIGE FGEPOFPEBBO, ::System::Boolean CDAAIFNAIMO, ::System::String* BCEPDKEODDN, ::UnityEngine::Color FMPOIEBNLFK, ::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::APGGNAGCIGE, ::System::Boolean, ::System::String*, ::UnityEngine::Color, ::System::Single))((::PBYTE)hIl2Cpp + EIGDGHGLMOF_BAILGNFKLHK_OFFSET))(FGEPOFPEBBO, CDAAIFNAIMO, BCEPDKEODDN, FMPOIEBNLFK, HNADDAHLIFJ);
	}

	static ::System::Void BAILGNFKLHK_1(::APGGNAGCIGE FGEPOFPEBBO, ::System::Boolean CDAAIFNAIMO, ::System::String* BCEPDKEODDN, ::System::Single HNADDAHLIFJ)
	{
		return ((::System::Void(*)(::APGGNAGCIGE, ::System::Boolean, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + EIGDGHGLMOF_BAILGNFKLHK_1_OFFSET))(FGEPOFPEBBO, CDAAIFNAIMO, BCEPDKEODDN, HNADDAHLIFJ);
	}
};
