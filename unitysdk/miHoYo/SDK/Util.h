#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/DateTime.h"

namespace System { class Action; }
namespace System { class String; }
namespace System::Collections { class IEnumerator; }

#define MIHOYO_SDK_UTIL_ADDTIME_OFFSET UNITYSDK_OFFSET(0x13D755D0)
#define MIHOYO_SDK_UTIL_GENERATESEQUENCEARRAY_1_OFFSET UNITYSDK_OFFSET(0x13D87ED0)
#define MIHOYO_SDK_UTIL_GENERATESEQUENCEARRAY_OFFSET UNITYSDK_OFFSET(0x13D8E390)
#define MIHOYO_SDK_UTIL_GETCURRENTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x13D8E480)
#define MIHOYO_SDK_UTIL_GETDATETIME_OFFSET UNITYSDK_OFFSET(0x13D8E210)
#define MIHOYO_SDK_UTIL_ISHOYODOMAIN_OFFSET UNITYSDK_OFFSET(0x13D80200)
#define MIHOYO_SDK_UTIL_ISVALIDEMAIL_OFFSET UNITYSDK_OFFSET(0x13D8E3F0)
#define MIHOYO_SDK_UTIL_MASKEMAIL_OFFSET UNITYSDK_OFFSET(0x13D8DF50)
#define MIHOYO_SDK_UTIL_YMDTOUTCTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x13D8DE60)
#define MIHOYO_SDK_UTIL__CTOR_OFFSET UNITYSDK_OFFSET(0x13D8E470)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int Util_TypeDefinitionIndex = 43573;

	class Util : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UTIL__CTOR_OFFSET))(this);
		}

		static ::System::Int64 YMDToUtcTimestamp(::System::Int32 A8279C9407222B8F, ::System::Int32 B981457F6E121E57, ::System::Int32 A17A69A25B12D3C3)
		{
			return ((::System::Int64(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UTIL_YMDTOUTCTIMESTAMP_OFFSET))(A8279C9407222B8F, B981457F6E121E57, A17A69A25B12D3C3);
		}

		static ::System::String* MaskEmail(::System::String* E0EC487C0A5E5D89)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UTIL_MASKEMAIL_OFFSET))(E0EC487C0A5E5D89);
		}

		static ::System::DateTime GetDateTime(::System::Int64 E222FC30437B2E7A)
		{
			return ((::System::DateTime(*)(::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UTIL_GETDATETIME_OFFSET))(E222FC30437B2E7A);
		}

		static ::Il2CppArray<::System::Int32>* GenerateSequenceArray(::System::Int32 BE5CF0C79E86B7E6)
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UTIL_GENERATESEQUENCEARRAY_OFFSET))(BE5CF0C79E86B7E6);
		}

		static ::System::Boolean IsValidEmail(::System::String* E0EC487C0A5E5D89)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UTIL_ISVALIDEMAIL_OFFSET))(E0EC487C0A5E5D89);
		}

		static ::System::Boolean IsHoyoDomain(::System::String* F5A00129B31EBC0C)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UTIL_ISHOYODOMAIN_OFFSET))(F5A00129B31EBC0C);
		}

		static ::System::Int64 GetCurrentTimeStamp()
		{
			return ((::System::Int64(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_UTIL_GETCURRENTTIMESTAMP_OFFSET))();
		}

		static ::Il2CppArray<::System::Int32>* GenerateSequenceArray_1(::System::Int32 B04B9FAB8C0083C9, ::System::Int32 BE5CF0C79E86B7E6, ::System::Boolean FD52A446F633A389)
		{
			return ((::Il2CppArray<::System::Int32>*(*)(::System::Int32, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UTIL_GENERATESEQUENCEARRAY_1_OFFSET))(B04B9FAB8C0083C9, BE5CF0C79E86B7E6, FD52A446F633A389);
		}

		static ::System::Collections::IEnumerator* AddTime(::System::Single B0907B37FF016B21, ::System::Action* B68FE63E3C4511BA)
		{
			return ((::System::Collections::IEnumerator*(*)(::System::Single, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_UTIL_ADDTIME_OFFSET))(B0907B37FF016B21, B68FE63E3C4511BA);
		}
	};
}
