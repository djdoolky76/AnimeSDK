#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DOAnimation { class DOActionTimelineIndex; }

#define F142B6EA45761718_ADFEF4404E4C3086_OFFSET UNITYSDK_OFFSET(0xCF3B780)
#define F142B6EA45761718_EA3AABB76909FBA8_OFFSET UNITYSDK_OFFSET(0xCF3B9A0)
#define F142B6EA45761718__CCTOR_OFFSET UNITYSDK_OFFSET(0xCF3B920)
#define F142B6EA45761718__CTOR_OFFSET UNITYSDK_OFFSET(0xCF3B6F0)

inline static constexpr unsigned int F142B6EA45761718_TypeDefinitionIndex = 16878;

class F142B6EA45761718 : public ::System::Object
{
public:
	static ::System::Comparison_1<::miHoYo::HYG::DOAnimation::DOActionTimelineIndex*>** StaticGet_AE0FA46AE15C91D0()
	{
		return (::System::Comparison_1<::miHoYo::HYG::DOAnimation::DOActionTimelineIndex*>**)Il2CppClass::FromTypeDefinitionIndex(F142B6EA45761718_TypeDefinitionIndex)->GetStaticField(0x104B0, 2);
	}
	::System::Collections::Generic::List_1<::miHoYo::HYG::DOAnimation::DOActionTimelineIndex*>* A43396FD6302A16B; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F142B6EA45761718__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + F142B6EA45761718__CCTOR_OFFSET))();
	}

	::System::Void ADFEF4404E4C3086()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F142B6EA45761718_ADFEF4404E4C3086_OFFSET))(this);
	}

	static ::System::Int32 EA3AABB76909FBA8(::miHoYo::HYG::DOAnimation::DOActionTimelineIndex* A49D34EC4D431153)
	{
		return ((::System::Int32(*)(::miHoYo::HYG::DOAnimation::DOActionTimelineIndex*))((::PBYTE)hIl2Cpp + F142B6EA45761718_EA3AABB76909FBA8_OFFSET))(A49D34EC4D431153);
	}
};
