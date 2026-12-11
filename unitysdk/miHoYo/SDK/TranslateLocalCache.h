#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MiHoYo::SDK { class MiHoYoSDKRC4Encryptor; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class LinkedListNode_1; }
namespace System::Collections::Generic { template <typename T> class LinkedList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Security::Cryptography { class RNGCryptoServiceProvider; }
namespace System::Text { class UTF8Encoding; }

#define MIHOYO_SDK_TRANSLATELOCALCACHE_APPENDTOFILE_1_OFFSET UNITYSDK_OFFSET(0x84C8550)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_APPENDTOFILE_OFFSET UNITYSDK_OFFSET(0x84CAF20)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_ATOMICREPLACE_OFFSET UNITYSDK_OFFSET(0x84CB3F0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_BUILDKEY_OFFSET UNITYSDK_OFFSET(0x84C7110)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_BUILDLINE_OFFSET UNITYSDK_OFFSET(0x84C7210)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_CLEAR_OFFSET UNITYSDK_OFFSET(0x84C9400)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_COMBINEPATH_OFFSET UNITYSDK_OFFSET(0x84C9EF0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_COMPACTINLINE_OFFSET UNITYSDK_OFFSET(0x84CB710)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_DELETEHISTORYVERSIONS_OFFSET UNITYSDK_OFFSET(0x84C6960)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_DERIVELINEKEY_OFFSET UNITYSDK_OFFSET(0x84C7F70)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_EXTRACTKEY_OFFSET UNITYSDK_OFFSET(0x84C80D0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x84C8150)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_GET_FILEFAILSTREAK_OFFSET UNITYSDK_OFFSET(0x84CA4F0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_GET_FILELINES_OFFSET UNITYSDK_OFFSET(0x84C6660)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_GET_FILEPATH_OFFSET UNITYSDK_OFFSET(0x84C68E0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0x84CA4E0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_GET_LOCALCACHEENABLED_OFFSET UNITYSDK_OFFSET(0x84C8970)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_GET_WRITEFROZEN_OFFSET UNITYSDK_OFFSET(0x84CAE60)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_HASSEPARATORORNEWLINE_OFFSET UNITYSDK_OFFSET(0x84C6730)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x84CBDA0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_ISWRITEFROZEN_OFFSET UNITYSDK_OFFSET(0x84C8220)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_LOADANDREPLAY_OFFSET UNITYSDK_OFFSET(0x84C9FA0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_NOTEFILEFAILURE_OFFSET UNITYSDK_OFFSET(0x84C8A40)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_NOTEFILESUCCESS_OFFSET UNITYSDK_OFFSET(0x84C8980)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_PUTBATCH_OFFSET UNITYSDK_OFFSET(0x84CAC00)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_PUTMEMORY_OFFSET UNITYSDK_OFFSET(0x84C82D0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_PUTTRANSLATIONS_OFFSET UNITYSDK_OFFSET(0x84CA5B0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_PUTTRANSLATION_OFFSET UNITYSDK_OFFSET(0x84C6E00)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_PUT_OFFSET UNITYSDK_OFFSET(0x84C7610)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_REPLAYPUT_OFFSET UNITYSDK_OFFSET(0x84CA4D0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_REPORTINFO_OFFSET UNITYSDK_OFFSET(0x84C7FB0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_REPORTWARNINGASYNC_OFFSET UNITYSDK_OFFSET(0x84C8FA0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_REPORTWARNING_OFFSET UNITYSDK_OFFSET(0x84CB5E0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_SANITIZECOLUMN_OFFSET UNITYSDK_OFFSET(0x84C9000)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_TRYGETTRANSLATION_OFFSET UNITYSDK_OFFSET(0x84C7780)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_VALIDATEDIR_OFFSET UNITYSDK_OFFSET(0x84C9770)
#define MIHOYO_SDK_TRANSLATELOCALCACHE__CCTOR_OFFSET UNITYSDK_OFFSET(0x84C68F0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE__CTOR_OFFSET UNITYSDK_OFFSET(0x84C9F00)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int TranslateLocalCache_TypeDefinitionIndex = 46738;

	class TranslateLocalCache : public ::System::Object
	{
	public:
		static ::System::Security::Cryptography::RNGCryptoServiceProvider** StaticGet__rng()
		{
			return (::System::Security::Cryptography::RNGCryptoServiceProvider**)Il2CppClass::FromTypeDefinitionIndex(TranslateLocalCache_TypeDefinitionIndex)->GetStaticField(0x5800, 2);
		}
		static ::System::Text::UTF8Encoding** StaticGet__utf8NoBom()
		{
			return (::System::Text::UTF8Encoding**)Il2CppClass::FromTypeDefinitionIndex(TranslateLocalCache_TypeDefinitionIndex)->GetStaticField(0x5808, 2);
		}
		// static const ::System::String* LOG_TAG; // 0x0
		// static const ::System::String* FILE_SUFFIX; // 0x0
		// static const ::System::String* FILE_GLOB; // 0x0
		// static const ::System::Char TSV_SEP = 0x9; // 0x0
		// static const ::System::Int32 COL_KEY = 0x0; // 0x0
		// static const ::System::Int32 COL_NONCE = 0x1; // 0x0
		// static const ::System::Int32 COL_TRANS = 0x2; // 0x0
		// static const ::System::Int32 COL_SRCLANG = 0x3; // 0x0
		// static const ::System::Int32 COL_TS = 0x4; // 0x0
		// static const ::System::Int32 TSV_MIN_COLS = 0x5; // 0x0
		// static const ::System::Int32 DEFAULT_MAX_COUNT = 0x9C4; // 0x0
		// static const ::System::Int32 MAX_FILE_FAIL_STREAK = 0x3; // 0x0
		// static const ::System::Int32 APPEND_CAP_FACTOR = 0x2; // 0x0
		// static const ::System::Int32 NONCE_BYTES = 0xC; // 0x0
		// static const ::System::String* EVT_PRECHECK_FAILED; // 0x0
		// static const ::System::String* EVT_DISABLED; // 0x0
		// static const ::System::String* EVT_INIT; // 0x0
		// static const ::System::String* EVT_HIT; // 0x0
		// static const ::System::String* EVT_COMPACT; // 0x0
		// static const ::System::String* ENC_SALT; // 0x0
		::MiHoYo::SDK::MiHoYoSDKRC4Encryptor* _rc4; // 0x10
		::System::Collections::Generic::LinkedList_1<::System::Object*>* _fifo; // 0x18
		::System::String* _fileName; // 0x20
		::System::String* _baseKey; // 0x28
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::LinkedListNode_1<::System::Object*>*>* _map; // 0x30
		::System::Object* _gate; // 0x38
		::System::String* _filePath; // 0x40
		::System::String* _dir; // 0x48
		::System::Int64 _fileLines; // 0x50
		::System::Int32 _fileFailStreak; // 0x58
		::System::Boolean _writeFrozen; // 0x5C
		::System::Boolean _localCacheEnabled; // 0x5D
		::System::Byte _padding0[0x2];
		::System::Int32 _initGate; // 0x60
		::System::Int32 _maxCount; // 0x64

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE__CTOR_OFFSET))(this);
		}

		::System::Int64 get_FileLines()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_GET_FILELINES_OFFSET))(this);
		}

		static ::System::Boolean HasSeparatorOrNewline(::System::String* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_HASSEPARATORORNEWLINE_OFFSET))(F26414C46C419C55);
		}

		::System::String* get_FilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_GET_FILEPATH_OFFSET))(this);
		}

		::System::Void DeleteHistoryVersions(::System::String* F9E15FF73AE29946)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_DELETEHISTORYVERSIONS_OFFSET))(this, F9E15FF73AE29946);
		}

		::System::Void PutTranslation(::System::String* EFE971146E753797, ::System::String* B24D3B263058C682, ::System::String* AB2D5598D41B6CC0, ::System::String* F8CDC72ABE94E757, ::System::String* B25C2AAEAB92C447)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_PUTTRANSLATION_OFFSET))(this, EFE971146E753797, B24D3B263058C682, AB2D5598D41B6CC0, F8CDC72ABE94E757, B25C2AAEAB92C447);
		}

		::System::Boolean TryGetTranslation(::System::String* EFE971146E753797, ::System::String* B24D3B263058C682, ::System::String* F8CDC72ABE94E757, ::System::String*& AB2D5598D41B6CC0, ::System::String*& B25C2AAEAB92C447)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_TRYGETTRANSLATION_OFFSET))(this, EFE971146E753797, B24D3B263058C682, F8CDC72ABE94E757, AB2D5598D41B6CC0, B25C2AAEAB92C447);
		}

		static ::System::String* ExtractKey(::System::String* FE365B8C6E97B6BF)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_EXTRACTKEY_OFFSET))(FE365B8C6E97B6BF);
		}

		::System::String* BuildKey(::System::String* EFE971146E753797, ::System::String* B24D3B263058C682, ::System::String* F8CDC72ABE94E757)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_BUILDKEY_OFFSET))(this, EFE971146E753797, B24D3B263058C682, F8CDC72ABE94E757);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_GET_COUNT_OFFSET))(this);
		}

		::System::Void Put(::System::String* A4976DFCF4542F84, ::System::String* FE365B8C6E97B6BF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_PUT_OFFSET))(this, A4976DFCF4542F84, FE365B8C6E97B6BF);
		}

		::System::Boolean get_LocalCacheEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_GET_LOCALCACHEENABLED_OFFSET))(this);
		}

		::System::Void NoteFileSuccess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_NOTEFILESUCCESS_OFFSET))(this);
		}

		::System::Void NoteFileFailure(::System::String* E6B49DF44A8CE329)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_NOTEFILEFAILURE_OFFSET))(this, E6B49DF44A8CE329);
		}

		static ::System::String* SanitizeColumn(::System::String* F26414C46C419C55)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_SANITIZECOLUMN_OFFSET))(F26414C46C419C55);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_CLEAR_OFFSET))(this);
		}

		static ::System::String* ValidateDir(::System::String* B95ADCF79CC8A9A5, ::System::String*& F2E2034DE487BF88)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_VALIDATEDIR_OFFSET))(B95ADCF79CC8A9A5, F2E2034DE487BF88);
		}

		::System::Int64 LoadAndReplay()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_LOADANDREPLAY_OFFSET))(this);
		}

		::System::Boolean get_IsInitialized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_GET_ISINITIALIZED_OFFSET))(this);
		}

		static ::System::Void ReportWarningAsync(::System::String* AE7193F34748BCC2, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_REPORTWARNINGASYNC_OFFSET))(AE7193F34748BCC2, E4F2DCCA5EBA2BCF);
		}

		::System::Boolean IsWriteFrozen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_ISWRITEFROZEN_OFFSET))(this);
		}

		::System::Void ReplayPut(::System::String* A4976DFCF4542F84, ::System::String* FE365B8C6E97B6BF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_REPLAYPUT_OFFSET))(this, A4976DFCF4542F84, FE365B8C6E97B6BF);
		}

		::System::Int32 get_FileFailStreak()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_GET_FILEFAILSTREAK_OFFSET))(this);
		}

		::System::Void PutTranslations(::System::Collections::Generic::IList_1<::System::Object*>* A4EC6BB9DFA89506, ::System::String* F8CDC72ABE94E757)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::Object*>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_PUTTRANSLATIONS_OFFSET))(this, A4EC6BB9DFA89506, F8CDC72ABE94E757);
		}

		::System::Boolean get_WriteFrozen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_GET_WRITEFROZEN_OFFSET))(this);
		}

		static ::System::String* CombinePath(::System::String* BCE7ABB9696C7107, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_COMBINEPATH_OFFSET))(BCE7ABB9696C7107, E72BDBB74FF9E4A2);
		}

		::System::Boolean AppendToFile(::System::Collections::Generic::List_1<::System::String*>* B619F75AEEE853EF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_APPENDTOFILE_OFFSET))(this, B619F75AEEE853EF);
		}

		static ::System::Void ReportInfo(::System::String* AE7193F34748BCC2, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_REPORTINFO_OFFSET))(AE7193F34748BCC2, E4F2DCCA5EBA2BCF);
		}

		::System::Void PutBatch(::System::Collections::Generic::List_1<::System::String*>* B5B009C02E580B9F, ::System::Collections::Generic::List_1<::System::String*>* B619F75AEEE853EF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_PUTBATCH_OFFSET))(this, B5B009C02E580B9F, B619F75AEEE853EF);
		}

		static ::System::Void AtomicReplace(::System::String* B683EDE1D4F26F5F, ::System::String* F634B02039E5079C)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_ATOMICREPLACE_OFFSET))(B683EDE1D4F26F5F, F634B02039E5079C);
		}

		static ::System::Void ReportWarning(::System::String* AE7193F34748BCC2, ::System::String* E4F2DCCA5EBA2BCF)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_REPORTWARNING_OFFSET))(AE7193F34748BCC2, E4F2DCCA5EBA2BCF);
		}

		::System::Void PutMemory(::System::String* A4976DFCF4542F84, ::System::String* FE365B8C6E97B6BF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_PUTMEMORY_OFFSET))(this, A4976DFCF4542F84, FE365B8C6E97B6BF);
		}

		::System::String* BuildLine(::System::String* A4976DFCF4542F84, ::System::String* B24D3B263058C682, ::System::String* AB2D5598D41B6CC0, ::System::String* B25C2AAEAB92C447)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_BUILDLINE_OFFSET))(this, A4976DFCF4542F84, B24D3B263058C682, AB2D5598D41B6CC0, B25C2AAEAB92C447);
		}

		::System::Boolean AppendToFile_1(::System::String* FE365B8C6E97B6BF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_APPENDTOFILE_1_OFFSET))(this, FE365B8C6E97B6BF);
		}

		::System::String* DeriveLineKey(::System::String* A0DEFB67DDAA3363)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_DERIVELINEKEY_OFFSET))(this, A0DEFB67DDAA3363);
		}

		::System::Void CompactInline(::System::Int64 FCDA4F1EB266C499)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_COMPACTINLINE_OFFSET))(this, FCDA4F1EB266C499);
		}

		::System::Boolean Initialize(::System::String* B95ADCF79CC8A9A5, ::System::String* AADD0D3A1538740E, ::System::Int32 F2B2B9940910252A)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_INITIALIZE_OFFSET))(this, B95ADCF79CC8A9A5, AADD0D3A1538740E, F2B2B9940910252A);
		}
	};
}
