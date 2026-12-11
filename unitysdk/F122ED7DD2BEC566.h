#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class String; }
namespace UnityEngine { class RectTransform; }
namespace UnityEngine { class Transform; }

#define F122ED7DD2BEC566_A2D0ECCCA4AB774B_OFFSET UNITYSDK_OFFSET(0xC019840)
#define F122ED7DD2BEC566_AADDCAAF80358492_OFFSET UNITYSDK_OFFSET(0xC0192F0)
#define F122ED7DD2BEC566_BF71EAD2217B00B7_OFFSET UNITYSDK_OFFSET(0xC019A70)
#define F122ED7DD2BEC566_F2239A0FE3133292_OFFSET UNITYSDK_OFFSET(0xC019600)
#define F122ED7DD2BEC566_F934BA6C93516917_OFFSET UNITYSDK_OFFSET(0xC019EA0)
#define F122ED7DD2BEC566_F9A29FCE9325D6C4_OFFSET UNITYSDK_OFFSET(0xC0194D0)

inline static constexpr unsigned int F122ED7DD2BEC566_TypeDefinitionIndex = 11312;

class F122ED7DD2BEC566 : public ::System::Object
{
public:
	static ::UnityEngine::RectTransform* AADDCAAF80358492(::UnityEngine::Transform* B689296A1EA608B3, ::System::String* F3750C4E81B54C2E)
	{
		return ((::UnityEngine::RectTransform*(*)(::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + F122ED7DD2BEC566_AADDCAAF80358492_OFFSET))(B689296A1EA608B3, F3750C4E81B54C2E);
	}

	static ::UnityEngine::Vector2 F2239A0FE3133292(::UnityEngine::Transform* B689296A1EA608B3, ::System::String* F3750C4E81B54C2E)
	{
		return ((::UnityEngine::Vector2(*)(::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + F122ED7DD2BEC566_F2239A0FE3133292_OFFSET))(B689296A1EA608B3, F3750C4E81B54C2E);
	}

	static ::System::Void A2D0ECCCA4AB774B(::UnityEngine::Transform* B689296A1EA608B3, ::System::String* F3750C4E81B54C2E, ::UnityEngine::Vector2 AF78CCBDE604A425)
	{
		return ((::System::Void(*)(::UnityEngine::Transform*, ::System::String*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + F122ED7DD2BEC566_A2D0ECCCA4AB774B_OFFSET))(B689296A1EA608B3, F3750C4E81B54C2E, AF78CCBDE604A425);
	}

	static ::UnityEngine::Transform* BF71EAD2217B00B7(::UnityEngine::Transform* EF161BAA3C9EB0E2, ::System::String* E72BDBB74FF9E4A2)
	{
		return ((::UnityEngine::Transform*(*)(::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + F122ED7DD2BEC566_BF71EAD2217B00B7_OFFSET))(EF161BAA3C9EB0E2, E72BDBB74FF9E4A2);
	}

	static ::UnityEngine::Transform* F934BA6C93516917(::UnityEngine::Transform* BC540AF61DCC47B7, ::System::String* F3750C4E81B54C2E)
	{
		return ((::UnityEngine::Transform*(*)(::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + F122ED7DD2BEC566_F934BA6C93516917_OFFSET))(BC540AF61DCC47B7, F3750C4E81B54C2E);
	}

	static ::UnityEngine::Transform* F9A29FCE9325D6C4(::UnityEngine::Transform* B689296A1EA608B3, ::System::String* F3750C4E81B54C2E)
	{
		return ((::UnityEngine::Transform*(*)(::UnityEngine::Transform*, ::System::String*))((::PBYTE)hIl2Cpp + F122ED7DD2BEC566_F9A29FCE9325D6C4_OFFSET))(B689296A1EA608B3, F3750C4E81B54C2E);
	}
};
