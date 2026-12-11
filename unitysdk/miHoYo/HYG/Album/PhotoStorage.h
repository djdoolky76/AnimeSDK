#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Album/PhotoImageFormat.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/miHoYo/HYG/Album/PhotoStorage_E6EBDED265EE901B.h"
#include "unitysdk/miHoYo/HYG/NPath.h"

namespace System { class String; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG::Album { class PhotoStorage_ImagePixelSnapshot; }

#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_CAPTUREFORENCODING_OFFSET UNITYSDK_OFFSET(0xB8C3510)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_CLEANALLTEMPPLAINFILES_OFFSET UNITYSDK_OFFSET(0xB8C2620)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_COMPUTEDECODEDMD5ASYNC_OFFSET UNITYSDK_OFFSET(0xB8C3BB0)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_COMPUTEMD5HEX_OFFSET UNITYSDK_OFFSET(0xB8C0030)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_CREATETEXTUREFROMBYTES_1_OFFSET UNITYSDK_OFFSET(0xB8C2FD0)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_CREATETEXTUREFROMBYTES_OFFSET UNITYSDK_OFFSET(0xB8C1330)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_DELETEFILE_OFFSET UNITYSDK_OFFSET(0xB8C1EE0)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_DELETETEMPPLAINFILE_OFFSET UNITYSDK_OFFSET(0xB8C2360)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_ENCODEASYNC_OFFSET UNITYSDK_OFFSET(0xB8C2450)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_ENCODESNAPSHOT_OFFSET UNITYSDK_OFFSET(0xB8C3850)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_ENCRYPTINPLACE_OFFSET UNITYSDK_OFFSET(0xB8C2960)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_ENSURECPUREADABLE_OFFSET UNITYSDK_OFFSET(0xB8C3270)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_GETORCREATETEMPPLAINFILE_OFFSET UNITYSDK_OFFSET(0xB8C0C70)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_ISCPUREADABLE_OFFSET UNITYSDK_OFFSET(0xB8C2090)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_LOADDECODEDBYTESASYNC_OFFSET UNITYSDK_OFFSET(0xB8C30B0)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_LOADDECODEDBYTES_OFFSET UNITYSDK_OFFSET(0xB8C14A0)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_LOADTEXTUREASYNC_1_OFFSET UNITYSDK_OFFSET(0xB8C0F70)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_LOADTEXTUREASYNC_OFFSET UNITYSDK_OFFSET(0xB8C0E60)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_LOADTEXTURESYNC_OFFSET UNITYSDK_OFFSET(0xB8C2810)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_RESOLVEFILEPATH_OFFSET UNITYSDK_OFFSET(0xB8BFED0)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_RESOLVEIMAGEEXTENSION_OFFSET UNITYSDK_OFFSET(0xB8C2A60)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_RESOLVEPHOTOPATH_OFFSET UNITYSDK_OFFSET(0xB8BFDC0)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_RESOLVETHUMBNAILPATH_OFFSET UNITYSDK_OFFSET(0xB8C2B70)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_RESOLVEUPLOADPATHFROMPHOTOPATH_OFFSET UNITYSDK_OFFSET(0xB8C1130)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_SAVEENCRYPTEDASYNC_OFFSET UNITYSDK_OFFSET(0xB8C2E50)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_SCALETEXTURE_OFFSET UNITYSDK_OFFSET(0xB8C05A0)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_TRYCOMPUTEMD5_OFFSET UNITYSDK_OFFSET(0xB8C0160)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_TRYCOPYPLAINDATA_OFFSET UNITYSDK_OFFSET(0xB8C2200)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_TRYENCODETOJPEG_OFFSET UNITYSDK_OFFSET(0xB8C2C80)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_TRYGENERATETHUMBNAIL_1_OFFSET UNITYSDK_OFFSET(0xB8C1B30)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_TRYGENERATETHUMBNAIL_OFFSET UNITYSDK_OFFSET(0xB8C17D0)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_TRYLOADDECODEDBYTES_OFFSET UNITYSDK_OFFSET(0xB8C15C0)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE__CCTOR_OFFSET UNITYSDK_OFFSET(0xB8C34A0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int PhotoStorage_TypeDefinitionIndex = 9316;

	class PhotoStorage : public ::System::Object
	{
	public:
		static ::Il2CppArray<::System::Char>** StaticGet_PathSeparators()
		{
			return (::Il2CppArray<::System::Char>**)Il2CppClass::FromTypeDefinitionIndex(PhotoStorage_TypeDefinitionIndex)->GetStaticField(0xCC00, 2);
		}
		// static const ::System::String* DefaultPlayerUid; // 0x0
		// static const ::System::String* ContentMd5Header; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE__CCTOR_OFFSET))();
		}

		static ::miHoYo::HYG::NPath ResolvePhotoPath(::System::String* E7CCADDED0CEAD3F, ::System::String* A4B2482ACF53D42D, ::System::UInt64 E868F2BBA6694083)
		{
			return ((::miHoYo::HYG::NPath(*)(::System::String*, ::System::String*, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_RESOLVEPHOTOPATH_OFFSET))(E7CCADDED0CEAD3F, A4B2482ACF53D42D, E868F2BBA6694083);
		}

		static ::System::String* ComputeMd5Hex(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::String* EFF8DE3240CAF48C)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_COMPUTEMD5HEX_OFFSET))(AB86B43DFE29D347, EFF8DE3240CAF48C);
		}

		static ::UnityEngine::Texture2D* ScaleTexture(::UnityEngine::Texture2D* FF234AD3F764F6AB, ::System::Int32 EB77BF5F7B84434E, ::System::Boolean A3DBD471DE55A64E)
		{
			return ((::UnityEngine::Texture2D*(*)(::UnityEngine::Texture2D*, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_SCALETEXTURE_OFFSET))(FF234AD3F764F6AB, EB77BF5F7B84434E, A3DBD471DE55A64E);
		}

		static ::System::String* GetOrCreateTempPlainFile(::System::String* AE332B648CA56AA7, ::Il2CppArray<::System::Byte>* B2386D72DF56B69A, ::System::String* FD867AE99597680E, ::System::String* EFF8DE3240CAF48C)
		{
			return ((::System::String*(*)(::System::String*, ::Il2CppArray<::System::Byte>*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_GETORCREATETEMPPLAINFILE_OFFSET))(AE332B648CA56AA7, B2386D72DF56B69A, FD867AE99597680E, EFF8DE3240CAF48C);
		}

		static ::System::Threading::Tasks::Task_1<::UnityEngine::Texture2D*>* LoadTextureAsync(::System::String* BCC3C84A636A1A4E, ::System::String* EFF8DE3240CAF48C)
		{
			return ((::System::Threading::Tasks::Task_1<::UnityEngine::Texture2D*>*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_LOADTEXTUREASYNC_OFFSET))(BCC3C84A636A1A4E, EFF8DE3240CAF48C);
		}

		static ::System::String* ResolveUploadPathFromPhotoPath(::System::String* F1BAB6361A823108)
		{
			return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_RESOLVEUPLOADPATHFROMPHOTOPATH_OFFSET))(F1BAB6361A823108);
		}

		static ::UnityEngine::Texture2D* CreateTextureFromBytes(::Il2CppArray<::System::Byte>* F094687B0B8E9775, ::System::String* EFF8DE3240CAF48C)
		{
			return ((::UnityEngine::Texture2D*(*)(::Il2CppArray<::System::Byte>*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_CREATETEXTUREFROMBYTES_OFFSET))(F094687B0B8E9775, EFF8DE3240CAF48C);
		}

		static ::Il2CppArray<::System::Byte>* LoadDecodedBytes(::System::String* BCC3C84A636A1A4E, ::System::String* EFF8DE3240CAF48C)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_LOADDECODEDBYTES_OFFSET))(BCC3C84A636A1A4E, EFF8DE3240CAF48C);
		}

		static ::miHoYo::HYG::Album::PhotoStorage_E6EBDED265EE901B TryGenerateThumbnail(::Il2CppArray<::System::Byte>* B2386D72DF56B69A, ::System::Int32 EB77BF5F7B84434E, ::System::Int32 BB0A77866690F871, ::System::Boolean A3DBD471DE55A64E, ::System::String* B143183874707C41, ::System::String* EFF8DE3240CAF48C)
		{
			return ((::miHoYo::HYG::Album::PhotoStorage_E6EBDED265EE901B(*)(::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_TRYGENERATETHUMBNAIL_OFFSET))(B2386D72DF56B69A, EB77BF5F7B84434E, BB0A77866690F871, A3DBD471DE55A64E, B143183874707C41, EFF8DE3240CAF48C);
		}

		static ::System::Boolean DeleteFile(::System::String* BCC3C84A636A1A4E, ::System::String* EFF8DE3240CAF48C)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_DELETEFILE_OFFSET))(BCC3C84A636A1A4E, EFF8DE3240CAF48C);
		}

		static ::System::Boolean IsCpuReadable(::UnityEngine::Texture2D* B8D498C47B287F78)
		{
			return ((::System::Boolean(*)(::UnityEngine::Texture2D*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_ISCPUREADABLE_OFFSET))(B8D498C47B287F78);
		}

		static ::System::Boolean TryCopyPlainData(::Il2CppArray<::System::Byte>* B2386D72DF56B69A, ::System::String* B143183874707C41, ::System::String* EFF8DE3240CAF48C, ::Il2CppArray<::System::Byte>*& F1D997596D800F4C)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::Byte>*, ::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_TRYCOPYPLAINDATA_OFFSET))(B2386D72DF56B69A, B143183874707C41, EFF8DE3240CAF48C, F1D997596D800F4C);
		}

		static ::System::Threading::Tasks::Task_1<::UnityEngine::Texture2D*>* LoadTextureAsync_1(::System::String* BCC3C84A636A1A4E, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5, ::System::String* EFF8DE3240CAF48C)
		{
			return ((::System::Threading::Tasks::Task_1<::UnityEngine::Texture2D*>*(*)(::System::String*, ::System::Threading::CancellationToken, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_LOADTEXTUREASYNC_1_OFFSET))(BCC3C84A636A1A4E, F1DBA2B15F6F3AC5, EFF8DE3240CAF48C);
		}

		static ::System::Void DeleteTempPlainFile(::System::String* FD867AE99597680E, ::System::String* EFF8DE3240CAF48C)
		{
			return ((::System::Void(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_DELETETEMPPLAINFILE_OFFSET))(FD867AE99597680E, EFF8DE3240CAF48C);
		}

		static ::System::Threading::Tasks::Task_1<::Il2CppArray<::System::Byte>*>* EncodeAsync(::miHoYo::HYG::Album::PhotoStorage_ImagePixelSnapshot* A546F8ECDE6F0EBB, ::miHoYo::HYG::Album::PhotoImageFormat FE25F91B8C8E97FF, ::System::Int32 BB0A77866690F871, ::System::String* EFF8DE3240CAF48C)
		{
			return ((::System::Threading::Tasks::Task_1<::Il2CppArray<::System::Byte>*>*(*)(::miHoYo::HYG::Album::PhotoStorage_ImagePixelSnapshot*, ::miHoYo::HYG::Album::PhotoImageFormat, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_ENCODEASYNC_OFFSET))(A546F8ECDE6F0EBB, FE25F91B8C8E97FF, BB0A77866690F871, EFF8DE3240CAF48C);
		}

		static ::System::Void CleanAllTempPlainFiles(::System::String* A4B2482ACF53D42D)
		{
			return ((::System::Void(*)(::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_CLEANALLTEMPPLAINFILES_OFFSET))(A4B2482ACF53D42D);
		}

		static ::UnityEngine::Texture2D* LoadTextureSync(::System::String* BCC3C84A636A1A4E, ::System::String* EFF8DE3240CAF48C)
		{
			return ((::UnityEngine::Texture2D*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_LOADTEXTURESYNC_OFFSET))(BCC3C84A636A1A4E, EFF8DE3240CAF48C);
		}

		static ::System::Boolean EncryptInPlace(::Il2CppArray<::System::Byte>* F1D997596D800F4C, ::System::String* B143183874707C41, ::System::String* EFF8DE3240CAF48C)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::Byte>*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_ENCRYPTINPLACE_OFFSET))(F1D997596D800F4C, B143183874707C41, EFF8DE3240CAF48C);
		}

		static ::System::String* ResolveImageExtension(::Il2CppArray<::System::Byte>* E9C1B60E7BA948F4)
		{
			return ((::System::String*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_RESOLVEIMAGEEXTENSION_OFFSET))(E9C1B60E7BA948F4);
		}

		static ::System::Boolean TryComputeMd5(::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::String* EFF8DE3240CAF48C, ::System::String*& F3C2BA6839587B67, ::System::String*& AF26AA11AF0C37F9)
		{
			return ((::System::Boolean(*)(::Il2CppArray<::System::Byte>*, ::System::String*, ::System::String*&, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_TRYCOMPUTEMD5_OFFSET))(AB86B43DFE29D347, EFF8DE3240CAF48C, F3C2BA6839587B67, AF26AA11AF0C37F9);
		}

		static ::miHoYo::HYG::NPath ResolveThumbnailPath(::System::String* E7CCADDED0CEAD3F, ::System::String* A4B2482ACF53D42D, ::System::UInt64 E868F2BBA6694083)
		{
			return ((::miHoYo::HYG::NPath(*)(::System::String*, ::System::String*, ::System::UInt64))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_RESOLVETHUMBNAILPATH_OFFSET))(E7CCADDED0CEAD3F, A4B2482ACF53D42D, E868F2BBA6694083);
		}

		static ::miHoYo::HYG::Album::PhotoStorage_E6EBDED265EE901B TryGenerateThumbnail_1(::UnityEngine::Texture2D* FD3041836DF6D607, ::System::Int32 EB77BF5F7B84434E, ::System::Int32 BB0A77866690F871, ::System::Boolean A3DBD471DE55A64E, ::System::String* B143183874707C41, ::System::String* EFF8DE3240CAF48C)
		{
			return ((::miHoYo::HYG::Album::PhotoStorage_E6EBDED265EE901B(*)(::UnityEngine::Texture2D*, ::System::Int32, ::System::Int32, ::System::Boolean, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_TRYGENERATETHUMBNAIL_1_OFFSET))(FD3041836DF6D607, EB77BF5F7B84434E, BB0A77866690F871, A3DBD471DE55A64E, B143183874707C41, EFF8DE3240CAF48C);
		}

		static ::UnityEngine::Texture2D* CreateTextureFromBytes_1(::Il2CppArray<::System::Byte>* F094687B0B8E9775)
		{
			return ((::UnityEngine::Texture2D*(*)(::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_CREATETEXTUREFROMBYTES_1_OFFSET))(F094687B0B8E9775);
		}

		static ::System::Threading::Tasks::Task_1<::System::Boolean>* SaveEncryptedAsync(::Il2CppArray<::System::Byte>* B2386D72DF56B69A, ::System::String* B143183874707C41, ::System::String* EFF8DE3240CAF48C)
		{
			return ((::System::Threading::Tasks::Task_1<::System::Boolean>*(*)(::Il2CppArray<::System::Byte>*, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_SAVEENCRYPTEDASYNC_OFFSET))(B2386D72DF56B69A, B143183874707C41, EFF8DE3240CAF48C);
		}

		static ::System::Threading::Tasks::Task_1<::Il2CppArray<::System::Byte>*>* LoadDecodedBytesAsync(::System::String* BCC3C84A636A1A4E, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5, ::System::String* EFF8DE3240CAF48C)
		{
			return ((::System::Threading::Tasks::Task_1<::Il2CppArray<::System::Byte>*>*(*)(::System::String*, ::System::Threading::CancellationToken, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_LOADDECODEDBYTESASYNC_OFFSET))(BCC3C84A636A1A4E, F1DBA2B15F6F3AC5, EFF8DE3240CAF48C);
		}

		static ::UnityEngine::Texture2D* EnsureCpuReadable(::UnityEngine::Texture2D* FF234AD3F764F6AB, ::System::Boolean& AA554E378D00AEE8, ::System::String* EFF8DE3240CAF48C)
		{
			return ((::UnityEngine::Texture2D*(*)(::UnityEngine::Texture2D*, ::System::Boolean&, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_ENSURECPUREADABLE_OFFSET))(FF234AD3F764F6AB, AA554E378D00AEE8, EFF8DE3240CAF48C);
		}

		static ::System::Boolean TryLoadDecodedBytes(::System::String* BCC3C84A636A1A4E, ::System::String* EFF8DE3240CAF48C, ::Il2CppArray<::System::Byte>*& F5BC6D1A200AB842)
		{
			return ((::System::Boolean(*)(::System::String*, ::System::String*, ::Il2CppArray<::System::Byte>*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_TRYLOADDECODEDBYTES_OFFSET))(BCC3C84A636A1A4E, EFF8DE3240CAF48C, F5BC6D1A200AB842);
		}

		static ::miHoYo::HYG::Album::PhotoStorage_ImagePixelSnapshot* CaptureForEncoding(::UnityEngine::Texture2D* B8D498C47B287F78, ::System::String* EFF8DE3240CAF48C)
		{
			return ((::miHoYo::HYG::Album::PhotoStorage_ImagePixelSnapshot*(*)(::UnityEngine::Texture2D*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_CAPTUREFORENCODING_OFFSET))(B8D498C47B287F78, EFF8DE3240CAF48C);
		}

		static ::Il2CppArray<::System::Byte>* EncodeSnapshot(::miHoYo::HYG::Album::PhotoStorage_ImagePixelSnapshot* A546F8ECDE6F0EBB, ::miHoYo::HYG::Album::PhotoImageFormat FE25F91B8C8E97FF, ::System::Int32 BB0A77866690F871, ::System::String* EFF8DE3240CAF48C)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::miHoYo::HYG::Album::PhotoStorage_ImagePixelSnapshot*, ::miHoYo::HYG::Album::PhotoImageFormat, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_ENCODESNAPSHOT_OFFSET))(A546F8ECDE6F0EBB, FE25F91B8C8E97FF, BB0A77866690F871, EFF8DE3240CAF48C);
		}

		static ::Il2CppArray<::System::Byte>* TryEncodeToJpeg(::UnityEngine::Texture2D* B8D498C47B287F78, ::System::Int32 BB0A77866690F871, ::System::String* EFF8DE3240CAF48C)
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::UnityEngine::Texture2D*, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_TRYENCODETOJPEG_OFFSET))(B8D498C47B287F78, BB0A77866690F871, EFF8DE3240CAF48C);
		}

		static ::miHoYo::HYG::NPath ResolveFilePath(::System::String* E7CCADDED0CEAD3F, ::System::String* A4B2482ACF53D42D, ::System::UInt64 E868F2BBA6694083, ::System::String* A545D80FE659219B)
		{
			return ((::miHoYo::HYG::NPath(*)(::System::String*, ::System::String*, ::System::UInt64, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_RESOLVEFILEPATH_OFFSET))(E7CCADDED0CEAD3F, A4B2482ACF53D42D, E868F2BBA6694083, A545D80FE659219B);
		}

		static ::System::Threading::Tasks::Task_1<::System::String*>* ComputeDecodedMd5Async(::System::String* BCC3C84A636A1A4E, ::System::String* EFF8DE3240CAF48C)
		{
			return ((::System::Threading::Tasks::Task_1<::System::String*>*(*)(::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_COMPUTEDECODEDMD5ASYNC_OFFSET))(BCC3C84A636A1A4E, EFF8DE3240CAF48C);
		}
	};
}
