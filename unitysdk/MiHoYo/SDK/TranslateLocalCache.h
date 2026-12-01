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

#define MIHOYO_SDK_TRANSLATELOCALCACHE_APPENDTOFILE_1_OFFSET UNITYSDK_OFFSET(0x1FE60930)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_APPENDTOFILE_OFFSET UNITYSDK_OFFSET(0x1FE60650)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_ATOMICREPLACE_OFFSET UNITYSDK_OFFSET(0x1FE61900)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_BUILDKEY_OFFSET UNITYSDK_OFFSET(0x1FE5E7F0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_BUILDLINE_OFFSET UNITYSDK_OFFSET(0x1FE5E9A0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_CLEAR_OFFSET UNITYSDK_OFFSET(0x1FE5FF60)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_COMBINEPATH_OFFSET UNITYSDK_OFFSET(0x1FE5D430)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_COMPACTINLINE_OFFSET UNITYSDK_OFFSET(0x1FE5D810)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_DELETEHISTORYVERSIONS_OFFSET UNITYSDK_OFFSET(0x1FE5E2D0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_DERIVELINEKEY_OFFSET UNITYSDK_OFFSET(0x1FE5FF00)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_EXTRACTKEY_OFFSET UNITYSDK_OFFSET(0x1FE5E530)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x1FE5B810)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_GET_FILEFAILSTREAK_OFFSET UNITYSDK_OFFSET(0x1FE5B990)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_GET_FILELINES_OFFSET UNITYSDK_OFFSET(0x1FE5B8D0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_GET_FILEPATH_OFFSET UNITYSDK_OFFSET(0x1FE5B980)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0x1FE5B7F0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_GET_LOCALCACHEENABLED_OFFSET UNITYSDK_OFFSET(0x1FE5B800)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_GET_WRITEFROZEN_OFFSET UNITYSDK_OFFSET(0x1FE5BA40)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_HASSEPARATORORNEWLINE_OFFSET UNITYSDK_OFFSET(0x1FE5E930)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x1FE5BAF0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_ISWRITEFROZEN_OFFSET UNITYSDK_OFFSET(0x1FE60380)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_LOADANDREPLAY_OFFSET UNITYSDK_OFFSET(0x1FE5D440)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_NOTEFILEFAILURE_OFFSET UNITYSDK_OFFSET(0x1FE60DD0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_NOTEFILESUCCESS_OFFSET UNITYSDK_OFFSET(0x1FE60D20)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_PUTBATCH_OFFSET UNITYSDK_OFFSET(0x1FE5F500)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_PUTMEMORY_OFFSET UNITYSDK_OFFSET(0x1FE60430)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_PUTTRANSLATIONS_OFFSET UNITYSDK_OFFSET(0x1FE5EFC0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_PUTTRANSLATION_OFFSET UNITYSDK_OFFSET(0x1FE5E630)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_PUT_OFFSET UNITYSDK_OFFSET(0x1FE5EEE0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_REPLAYPUT_OFFSET UNITYSDK_OFFSET(0x1FE5E620)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_REPORTINFO_OFFSET UNITYSDK_OFFSET(0x1FE5E1B0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_REPORTWARNINGASYNC_OFFSET UNITYSDK_OFFSET(0x1FE61860)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_REPORTWARNING_OFFSET UNITYSDK_OFFSET(0x1FE5CF40)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_SANITIZECOLUMN_OFFSET UNITYSDK_OFFSET(0x1FE619F0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_TRYGETTRANSLATION_OFFSET UNITYSDK_OFFSET(0x1FE5F670)
#define MIHOYO_SDK_TRANSLATELOCALCACHE_VALIDATEDIR_OFFSET UNITYSDK_OFFSET(0x1FE5D060)
#define MIHOYO_SDK_TRANSLATELOCALCACHE__CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE61BC0)
#define MIHOYO_SDK_TRANSLATELOCALCACHE__CTOR_OFFSET UNITYSDK_OFFSET(0x1FE61B00)

namespace MiHoYo::SDK
{
	inline static constexpr unsigned int TranslateLocalCache_TypeDefinitionIndex = 36516;

	class TranslateLocalCache : public ::System::Object
	{
	public:
		static ::System::Security::Cryptography::RNGCryptoServiceProvider** StaticGet__rng()
		{
			return (::System::Security::Cryptography::RNGCryptoServiceProvider**)Il2CppClass::FromTypeDefinitionIndex(TranslateLocalCache_TypeDefinitionIndex)->GetStaticField(0x2C450);
		}
		static ::System::Text::UTF8Encoding** StaticGet__utf8NoBom()
		{
			return (::System::Text::UTF8Encoding**)Il2CppClass::FromTypeDefinitionIndex(TranslateLocalCache_TypeDefinitionIndex)->GetStaticField(0x2C458);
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
		::System::String* _fileName; // 0x18
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Collections::Generic::LinkedListNode_1<::System::Object*>*>* _map; // 0x20
		::System::String* _filePath; // 0x28
		::System::String* _dir; // 0x30
		::System::String* _baseKey; // 0x38
		::System::Object* _gate; // 0x40
		::System::Collections::Generic::LinkedList_1<::System::Object*>* _fifo; // 0x48
		::System::Int32 _initGate; // 0x50
		::System::Int32 _maxCount; // 0x54
		::System::Int32 _fileFailStreak; // 0x58
		::System::Boolean _writeFrozen; // 0x5C
		::System::Boolean _localCacheEnabled; // 0x5D
		::System::Byte _padding0[0x2];
		::System::Int64 _fileLines; // 0x60

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE__CCTOR_OFFSET))();
		}

		::System::Boolean get_IsInitialized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_GET_ISINITIALIZED_OFFSET))(this);
		}

		::System::Boolean get_LocalCacheEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_GET_LOCALCACHEENABLED_OFFSET))(this);
		}

		::System::Int32 get_Count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_GET_COUNT_OFFSET))(this);
		}

		::System::Int64 get_FileLines()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_GET_FILELINES_OFFSET))(this);
		}

		::System::String* get_FilePath()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_GET_FILEPATH_OFFSET))(this);
		}

		::System::Int32 get_FileFailStreak()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_GET_FILEFAILSTREAK_OFFSET))(this);
		}

		::System::Boolean get_WriteFrozen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_GET_WRITEFROZEN_OFFSET))(this);
		}

		::System::Boolean Initialize(::System::String* cacheDir, ::System::String* uid, ::System::Int32 maxCount)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_INITIALIZE_OFFSET))(this, cacheDir, uid, maxCount);
		}

		static ::System::String* ValidateDir(::System::String* cacheDir, ::System::String*& failReason)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_VALIDATEDIR_OFFSET))(cacheDir, failReason);
		}

		::System::Void DeleteHistoryVersions(::System::String* md5uid)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_DELETEHISTORYVERSIONS_OFFSET))(this, md5uid);
		}

		::System::Int64 LoadAndReplay()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_LOADANDREPLAY_OFFSET))(this);
		}

		static ::System::String* ExtractKey(::System::String* line)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_EXTRACTKEY_OFFSET))(line);
		}

		::System::Void PutTranslation(::System::String* messageId, ::System::String* sourceText, ::System::String* translated, ::System::String* targetLang, ::System::String* sourceLang)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_PUTTRANSLATION_OFFSET))(this, messageId, sourceText, translated, targetLang, sourceLang);
		}

		::System::Void PutTranslations(::System::Collections::Generic::IList_1<::System::Object*>* items, ::System::String* targetLang)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::IList_1<::System::Object*>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_PUTTRANSLATIONS_OFFSET))(this, items, targetLang);
		}

		::System::Boolean TryGetTranslation(::System::String* messageId, ::System::String* sourceText, ::System::String* targetLang, ::System::String*& translated, ::System::String*& sourceLang)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_TRYGETTRANSLATION_OFFSET))(this, messageId, sourceText, targetLang, translated, sourceLang);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_CLEAR_OFFSET))(this);
		}

		::System::Void Put(::System::String* key, ::System::String* line)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_PUT_OFFSET))(this, key, line);
		}

		::System::Void PutBatch(::System::Collections::Generic::List_1<::System::String*>* keys, ::System::Collections::Generic::List_1<::System::String*>* lines)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_PUTBATCH_OFFSET))(this, keys, lines);
		}

		::System::Void PutMemory(::System::String* key, ::System::String* line)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_PUTMEMORY_OFFSET))(this, key, line);
		}

		::System::Void ReplayPut(::System::String* key, ::System::String* line)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_REPLAYPUT_OFFSET))(this, key, line);
		}

		::System::Boolean IsWriteFrozen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_ISWRITEFROZEN_OFFSET))(this);
		}

		::System::Void NoteFileSuccess()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_NOTEFILESUCCESS_OFFSET))(this);
		}

		::System::Void NoteFileFailure(::System::String* op)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_NOTEFILEFAILURE_OFFSET))(this, op);
		}

		::System::Boolean AppendToFile(::System::String* line)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_APPENDTOFILE_OFFSET))(this, line);
		}

		::System::Boolean AppendToFile_1(::System::Collections::Generic::List_1<::System::String*>* lines)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_APPENDTOFILE_1_OFFSET))(this, lines);
		}

		::System::Void CompactInline(::System::Int64 readLines)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_COMPACTINLINE_OFFSET))(this, readLines);
		}

		static ::System::Void AtomicReplace(::System::String* tmp, ::System::String* real)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_ATOMICREPLACE_OFFSET))(tmp, real);
		}

		::System::String* BuildKey(::System::String* messageId, ::System::String* sourceText, ::System::String* targetLang)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_BUILDKEY_OFFSET))(this, messageId, sourceText, targetLang);
		}

		::System::String* DeriveLineKey(::System::String* nonceB64)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_DERIVELINEKEY_OFFSET))(this, nonceB64);
		}

		static ::System::Boolean HasSeparatorOrNewline(::System::String* s)
		{
			return ((::System::Boolean(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_HASSEPARATORORNEWLINE_OFFSET))(s);
		}

		::System::String* BuildLine(::System::String* key, ::System::String* sourceText, ::System::String* translated, ::System::String* sourceLang)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*, ::System::String*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_BUILDLINE_OFFSET))(this, key, sourceText, translated, sourceLang);
		}

		static ::System::String* SanitizeColumn(::System::String* s)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_SANITIZECOLUMN_OFFSET))(s);
		}

		static ::System::String* CombinePath(::System::String* dir, ::System::String* name)
		{
			return ((::System::String*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_COMBINEPATH_OFFSET))(dir, name);
		}

		static ::System::Void ReportInfo(::System::String* eventName, ::System::String* message)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_REPORTINFO_OFFSET))(eventName, message);
		}

		static ::System::Void ReportWarning(::System::String* eventName, ::System::String* message)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_REPORTWARNING_OFFSET))(eventName, message);
		}

		static ::System::Void ReportWarningAsync(::System::String* eventName, ::System::String* message)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_SDK_TRANSLATELOCALCACHE_REPORTWARNINGASYNC_OFFSET))(eventName, message);
		}
	};
}
