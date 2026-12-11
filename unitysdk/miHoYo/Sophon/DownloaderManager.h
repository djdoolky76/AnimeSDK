#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::Sophon { class DownloaderManager_TrackModel; }
namespace MiHoYo::Sophon { class Downloader_Config; }
namespace MiHoYo::Sophon { class Downloader_DownloadList; }
namespace MiHoYo::Sophon { class Downloader_UploadList; }
namespace System { class String; }

#define MIHOYO_SOPHON_DOWNLOADERMANAGER_ADDDOWNLOADLIST_OFFSET UNITYSDK_OFFSET(0x84B7C50)
#define MIHOYO_SOPHON_DOWNLOADERMANAGER_ADDUPLOADLIST_OFFSET UNITYSDK_OFFSET(0x84B7900)
#define MIHOYO_SOPHON_DOWNLOADERMANAGER_ALLOWBACKGROUNDMUSIC_OFFSET UNITYSDK_OFFSET(0x84B86C0)
#define MIHOYO_SOPHON_DOWNLOADERMANAGER_CHUNKTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84B7780)
#define MIHOYO_SOPHON_DOWNLOADERMANAGER_CONVERTSERIALIZEOBJECTTOSTRING_OFFSET UNITYSDK_OFFSET(0x84B7B70)
#define MIHOYO_SOPHON_DOWNLOADERMANAGER_GROUPTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84B8890)
#define MIHOYO_SOPHON_DOWNLOADERMANAGER_GROUPUPLOADTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84B76B0)
#define MIHOYO_SOPHON_DOWNLOADERMANAGER_INIT_OFFSET UNITYSDK_OFFSET(0x84B8100)
#define MIHOYO_SOPHON_DOWNLOADERMANAGER_LDIFFTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84B78E0)
#define MIHOYO_SOPHON_DOWNLOADERMANAGER_LOGHANDLER_OFFSET UNITYSDK_OFFSET(0x84B85E0)
#define MIHOYO_SOPHON_DOWNLOADERMANAGER_SETLOGSWITCH_OFFSET UNITYSDK_OFFSET(0x84B8770)
#define MIHOYO_SOPHON_DOWNLOADERMANAGER_SINGLETASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84B8060)
#define MIHOYO_SOPHON_DOWNLOADERMANAGER_SINGLEUPLOADTASKCALLBACK_OFFSET UNITYSDK_OFFSET(0x84B77A0)
#define MIHOYO_SOPHON_DOWNLOADERMANAGER_STARTCHUNKTASK_OFFSET UNITYSDK_OFFSET(0x84B7430)
#define MIHOYO_SOPHON_DOWNLOADERMANAGER_STARTLDIFFTASK_OFFSET UNITYSDK_OFFSET(0x84B77C0)
#define MIHOYO_SOPHON_DOWNLOADERMANAGER_STATECALLBACK_OFFSET UNITYSDK_OFFSET(0x84B76D0)
#define MIHOYO_SOPHON_DOWNLOADERMANAGER_TRACKEVENT_OFFSET UNITYSDK_OFFSET(0x84B7560)
#define MIHOYO_SOPHON_DOWNLOADERMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x84B8930)

namespace MiHoYo::Sophon
{
	inline static constexpr unsigned int DownloaderManager_TypeDefinitionIndex = 46699;

	class DownloaderManager : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::String* StartChunkTask(::System::String* BDB1B0C2BB1F3569, ::System::String* FACD45542242DFC4)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERMANAGER_STARTCHUNKTASK_OFFSET))(BDB1B0C2BB1F3569, FACD45542242DFC4);
		}

		static ::System::Void GroupUploadTaskCallback(::System::String* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERMANAGER_GROUPUPLOADTASKCALLBACK_OFFSET))(EA4F97DD668BF1E6);
		}

		static ::System::Void StateCallback(::System::String* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERMANAGER_STATECALLBACK_OFFSET))(EA4F97DD668BF1E6);
		}

		static ::System::Void ChunkTaskCallback(::System::String* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERMANAGER_CHUNKTASKCALLBACK_OFFSET))(EA4F97DD668BF1E6);
		}

		static ::System::Void SingleUploadTaskCallback(::System::String* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERMANAGER_SINGLEUPLOADTASKCALLBACK_OFFSET))(EA4F97DD668BF1E6);
		}

		static ::System::String* StartLDiffTask(::System::String* BDB1B0C2BB1F3569, ::System::String* FACD45542242DFC4)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERMANAGER_STARTLDIFFTASK_OFFSET))(BDB1B0C2BB1F3569, FACD45542242DFC4);
		}

		static ::System::Void LDiffTaskCallback(::System::String* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERMANAGER_LDIFFTASKCALLBACK_OFFSET))(EA4F97DD668BF1E6);
		}

		static ::System::String* AddUploadList(::MiHoYo::Sophon::Downloader_UploadList* E35136D3F9C59332, ::System::String* FACD45542242DFC4)
		{
			return ((::System::String*(*)(::MiHoYo::Sophon::Downloader_UploadList*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERMANAGER_ADDUPLOADLIST_OFFSET))(E35136D3F9C59332, FACD45542242DFC4);
		}

		static ::System::String* AddDownloadList(::MiHoYo::Sophon::Downloader_DownloadList* E35136D3F9C59332, ::System::Boolean E6F0F25419D590FC, ::System::String* FACD45542242DFC4)
		{
			return ((::System::String*(*)(::MiHoYo::Sophon::Downloader_DownloadList*, ::System::Boolean, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERMANAGER_ADDDOWNLOADLIST_OFFSET))(E35136D3F9C59332, E6F0F25419D590FC, FACD45542242DFC4);
		}

		static ::System::Void SingleTaskCallback(::System::String* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERMANAGER_SINGLETASKCALLBACK_OFFSET))(EA4F97DD668BF1E6);
		}

		static ::System::Void Init(::System::String* AE1AD8736323B683, ::MiHoYo::Sophon::Downloader_Config* F060E33C3417F783, ::System::Int32 E0F57E2804CF0521, ::System::Int32 FA6A94DFE2259087, ::System::String* FC0035E93CA39D72, ::System::String* EE7BAD7D08F5004D, ::System::String* AA5B6A0E2D23903C)
		{
			return ((::System::Void(*)(::System::String*, ::MiHoYo::Sophon::Downloader_Config*, ::System::Int32, ::System::Int32, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERMANAGER_INIT_OFFSET))(AE1AD8736323B683, F060E33C3417F783, E0F57E2804CF0521, FA6A94DFE2259087, FC0035E93CA39D72, EE7BAD7D08F5004D, AA5B6A0E2D23903C);
		}

		static ::System::Void TrackEvent(::MiHoYo::Sophon::DownloaderManager_TrackModel* E6A19057956A01EF)
		{
			return ((::System::Void(*)(::MiHoYo::Sophon::DownloaderManager_TrackModel*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERMANAGER_TRACKEVENT_OFFSET))(E6A19057956A01EF);
		}

		static ::System::Void AllowBackgroundMusic(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERMANAGER_ALLOWBACKGROUNDMUSIC_OFFSET))(B2496B24590517C5);
		}

		static ::System::Void SetLogSwitch(::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERMANAGER_SETLOGSWITCH_OFFSET))(B2496B24590517C5);
		}

		static ::System::Void GroupTaskCallback(::System::String* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERMANAGER_GROUPTASKCALLBACK_OFFSET))(EA4F97DD668BF1E6);
		}

		static ::System::Void LogHandler(::System::Int32 AFD9CE1D62DED79A, ::System::String* BEFB0C0C19424156, ::System::Int32 FE365B8C6E97B6BF, ::System::Int32 B9BB080C1733E047, ::System::String* A3DC2552892DC9CF)
		{
			return ((::System::Void(*)(::System::Int32, ::System::String*, ::System::Int32, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERMANAGER_LOGHANDLER_OFFSET))(AFD9CE1D62DED79A, BEFB0C0C19424156, FE365B8C6E97B6BF, B9BB080C1733E047, A3DC2552892DC9CF);
		}

		static ::System::String* ConvertSerializeObjectToString(::System::Object* BFADF3D8BE4A3DE6)
		{
			return ((::System::String*(*)(::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_SOPHON_DOWNLOADERMANAGER_CONVERTSERIALIZEOBJECTTOSTRING_OFFSET))(BFADF3D8BE4A3DE6);
		}
	};
}
