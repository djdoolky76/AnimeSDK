#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System::IO { class FileStream; }
namespace System::IO { class Stream; }
namespace System::Net { class HttpWebRequest; }
namespace System::Net { class HttpWebResponse; }
namespace UnityEngine::Networking { class UnityWebRequest; }

#define MIHOYO_HYG_TEST_DOWNLOADTEST_DOWNLOADFILE_OFFSET UNITYSDK_OFFSET(0xCB4F600)
#define MIHOYO_HYG_TEST_DOWNLOADTEST_FINISHDOWNLOAD_OFFSET UNITYSDK_OFFSET(0xCB4F550)
#define MIHOYO_HYG_TEST_DOWNLOADTEST_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xCB4F470)
#define MIHOYO_HYG_TEST_DOWNLOADTEST_START_OFFSET UNITYSDK_OFFSET(0xCB4FBA0)
#define MIHOYO_HYG_TEST_DOWNLOADTEST_UPDATE_OFFSET UNITYSDK_OFFSET(0xCB4F840)
#define MIHOYO_HYG_TEST_DOWNLOADTEST__CTOR_OFFSET UNITYSDK_OFFSET(0xCB4F800)

namespace miHoYo::HYG::Test
{
	inline static constexpr unsigned int DownloadTest_TypeDefinitionIndex = 15463;

	class DownloadTest : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Networking::UnityWebRequest* _uwp; // 0x20
		::System::Net::HttpWebRequest* _request; // 0x28
		::System::Net::HttpWebResponse* _response; // 0x30
		::System::IO::Stream* _respStream; // 0x38
		::Il2CppArray<::System::Byte>* _buffer; // 0x40
		::System::IO::FileStream* _fileStream; // 0x48
		::System::Boolean _stop; // 0x50
		::System::Byte _padding0[0x3];
		::System::Int32 _readSize; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEST_DOWNLOADTEST__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEST_DOWNLOADTEST_ONDESTROY_OFFSET))(this);
		}

		::System::Void FinishDownload(::System::Boolean BF0DE00BCE36D072, ::System::Boolean E7C71900479C93A9, ::System::Boolean AC63A65637602A86)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEST_DOWNLOADTEST_FINISHDOWNLOAD_OFFSET))(this, BF0DE00BCE36D072, E7C71900479C93A9, AC63A65637602A86);
		}

		::System::Void DownloadFile()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEST_DOWNLOADTEST_DOWNLOADFILE_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEST_DOWNLOADTEST_UPDATE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TEST_DOWNLOADTEST_START_OFFSET))(this);
		}
	};
}
